"""
Serial & TCP Transport Bridge (OpenEdge-Nexus)
Communicates with microcontrollers via UART or simulated TCP stream, decoding COBS binary frames.
"""

import socket
import struct
import zlib
import threading
import time
from typing import Optional, Callable, Dict, Any

PACKET_MAGIC = 0xAA55
PROTOCOL_VERSION = 1

PACKET_TYPE_HEARTBEAT    = 0x01
PACKET_TYPE_TELEMETRY    = 0x02
PACKET_TYPE_ALARM        = 0x03
PACKET_TYPE_COMMAND_REQ  = 0x10
PACKET_TYPE_COMMAND_RESP = 0x11

HEADER_FORMAT = "<H B B I I H H"
HEADER_SIZE = struct.calcsize(HEADER_FORMAT)
TELEMETRY_FORMAT = "<h H I h h h h h h H H H B B I I H B B"
COMMAND_FORMAT = "<B B H I"

def cobs_decode(data: bytes) -> bytes:
    if not data:
        return b""
    if data[-1] == 0:
        data = data[:-1]
    dest = bytearray()
    i = 0
    length = len(data)
    while i < length:
        code = data[i]
        if code == 0:
            return b""
        i += 1
        for _ in range(code - 1):
            if i >= length:
                return b""
            dest.append(data[i])
            i += 1
        if code < 0xFF and i < length:
            dest.append(0)
    return bytes(dest)

def cobs_encode(data: bytes) -> bytes:
    dest = bytearray()
    code_idx = 0
    dest.append(1)
    code = 1
    for byte in data:
        if byte == 0:
            dest[code_idx] = code
            code_idx = len(dest)
            dest.append(1)
            code = 1
        else:
            dest.append(byte)
            code += 1
            if code == 255:
                dest[code_idx] = code
                code_idx = len(dest)
                dest.append(1)
                code = 1
    dest[code_idx] = code
    dest.append(0x00)
    return bytes(dest)

def compute_crc32(data: bytes) -> int:
    return zlib.crc32(data) & 0xFFFFFFFF


class SerialBridge:
    def __init__(self, host: str = "127.0.0.1", port: int = 8880):
        self.host = host
        self.port = port
        self.sock: Optional[socket.socket] = None
        self.connected = False
        self.running = False
        self.on_telemetry: Optional[Callable[[Dict[str, Any]], None]] = None
        self.on_alarm: Optional[Callable[[Dict[str, Any]], None]] = None
        self.rx_buffer = bytearray()
        self.stats = {"frames_received": 0, "crc_errors": 0, "bytes_in": 0}

    def connect(self) -> bool:
        try:
            self.sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
            self.sock.connect((self.host, self.port))
            self.connected = True
            print(f"[SerialBridge] Connected to MCU transport at {self.host}:{self.port}")
            return True
        except Exception as e:
            print(f"[SerialBridge] Connection failed: {e}")
            self.connected = False
            return False

    def start_listening(self):
        self.running = True
        threading.Thread(target=self._read_loop, daemon=True).start()

    def _read_loop(self):
        while self.running:
            if not self.connected:
                time.sleep(1.0)
                self.connect()
                continue

            try:
                chunk = self.sock.recv(512)
                if not chunk:
                    print("[SerialBridge] Stream disconnected, reconnecting...")
                    self.connected = False
                    continue

                self.stats["bytes_in"] += len(chunk)
                self.rx_buffer.extend(chunk)

                # Process all complete delimited frames (0x00 delimiter)
                while 0x00 in self.rx_buffer:
                    idx = self.rx_buffer.index(0x00)
                    frame_bytes = bytes(self.rx_buffer[:idx + 1])
                    self.rx_buffer = self.rx_buffer[idx + 1:]
                    self._parse_frame(frame_bytes)

            except Exception as e:
                print(f"[SerialBridge] Read error: {e}")
                self.connected = False

    def _parse_frame(self, frame_bytes: bytes):
        decoded = cobs_decode(frame_bytes)
        if len(decoded) < (HEADER_SIZE + 4):
            return

        crc_expected = struct.unpack_from("<I", decoded, -4)[0]
        crc_calc = compute_crc32(decoded[:-4])
        if crc_expected != crc_calc:
            self.stats["crc_errors"] += 1
            print(f"[SerialBridge] CRC mismatch! Exp: {hex(crc_expected)}, Calc: {hex(crc_calc)}")
            return

        self.stats["frames_received"] += 1
        magic, ver, ptype, seq, ts_ms, dev_id, plen = struct.unpack_from(HEADER_FORMAT, decoded, 0)
        if magic != PACKET_MAGIC:
            return

        payload_bytes = decoded[HEADER_SIZE:-4]

        if ptype == PACKET_TYPE_TELEMETRY and len(payload_bytes) >= struct.calcsize(TELEMETRY_FORMAT):
            unpacked = struct.unpack(TELEMETRY_FORMAT, payload_bytes[:struct.calcsize(TELEMETRY_FORMAT)])
            telemetry = {
                "device_id": hex(dev_id),
                "device_id_raw": dev_id,
                "sequence": seq,
                "timestamp_ms": ts_ms,
                "packet_type": "TELEMETRY",
                "env": {
                    "temperature_c": unpacked[0] / 100.0,
                    "humidity_percent": unpacked[1] / 100.0,
                    "pressure_hpa": unpacked[2] / 100.0
                },
                "imu": {
                    "accel_x_mg": unpacked[3],
                    "accel_y_mg": unpacked[4],
                    "accel_z_mg": unpacked[5],
                    "gyro_x_dps": unpacked[6] / 1000.0,
                    "gyro_y_dps": unpacked[7] / 1000.0,
                    "gyro_z_dps": unpacked[8] / 1000.0
                },
                "actuator": {
                    "actual_rpm": unpacked[9],
                    "target_rpm": unpacked[10],
                    "current_ma": unpacked[11],
                    "duty_cycle": unpacked[12],
                    "motor_temp_c": unpacked[13]
                },
                "health": {
                    "uptime_s": unpacked[14],
                    "free_heap_bytes": unpacked[15],
                    "vdd_mv": unpacked[16],
                    "cpu_load_percent": unpacked[17],
                    "status_flags": unpacked[18]
                }
            }
            if self.on_telemetry:
                self.on_telemetry(telemetry)

    def send_command(self, cmd_id: int, target: int, p1: int, p2: int = 0) -> bool:
        """Send a binary framed command packet to the MCU."""
        if not self.connected or not self.sock:
            return False
        payload = struct.pack(COMMAND_FORMAT, cmd_id, target, p1, p2)
        header = struct.pack(HEADER_FORMAT, PACKET_MAGIC, PROTOCOL_VERSION, PACKET_TYPE_COMMAND_REQ, 0, int(time.time()*1000), 0, len(payload))
        data = header + payload
        crc = compute_crc32(data)
        raw = data + struct.pack("<I", crc)
        cobs_frame = cobs_encode(raw)
        try:
            self.sock.sendall(cobs_frame)
            return True
        except Exception as e:
            print(f"[SerialBridge] Failed to send command: {e}")
            return False

    def close(self):
        self.running = False
        if self.sock:
            self.sock.close()
