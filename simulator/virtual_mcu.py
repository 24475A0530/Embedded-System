"""
Virtual Microcontroller & Hardware Physics Simulator (OpenEdge-Nexus)
Simulates an industrial edge MCU node running sensors, motor PID control, and binary COBS-framed telemetry.
"""

import sys
import time
import struct
import zlib
import socket
import threading
import math
import random
from typing import Optional

PACKET_MAGIC = 0xAA55
PROTOCOL_VERSION = 1

PACKET_TYPE_HEARTBEAT    = 0x01
PACKET_TYPE_TELEMETRY    = 0x02
PACKET_TYPE_ALARM        = 0x03
PACKET_TYPE_COMMAND_REQ  = 0x10
PACKET_TYPE_COMMAND_RESP = 0x11
PACKET_TYPE_OTA_REQUEST  = 0x20
PACKET_TYPE_OTA_BLOCK    = 0x21
PACKET_TYPE_OTA_STATUS   = 0x22

# Binary formats matching firmware telemetry_packet.h
# Header: magic(H), version(B), type(B), sequence(I), timestamp_ms(I), device_id(H), payload_length(H)
HEADER_FORMAT = "<H B B I I H H"
HEADER_SIZE = struct.calcsize(HEADER_FORMAT)

# Telemetry Payload:
# Env: temp(h), hum(H), press(I) -> 8 bytes
# IMU: ax(h), ay(h), az(h), gx(h), gy(h), gz(h) -> 12 bytes
# Actuator: act_rpm(H), tgt_rpm(H), curr_ma(H), duty(B), temp(B) -> 8 bytes
# Health: uptime(I), heap(I), vdd(H), cpu(B), flags(B) -> 12 bytes
# Total payload = 40 bytes
TELEMETRY_FORMAT = "<h H I h h h h h h H H H B B I I H B B"
TELEMETRY_SIZE = struct.calcsize(TELEMETRY_FORMAT)

# Command Payload: cmd_id(B), target(B), param1(H), param2(I)
COMMAND_FORMAT = "<B B H I"
COMMAND_SIZE = struct.calcsize(COMMAND_FORMAT)

def cobs_encode(data: bytes) -> bytes:
    """Consistent Overhead Byte Stuffing (COBS) encoder."""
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
    dest.append(0x00) # Framing delimiter
    return bytes(dest)

def cobs_decode(data: bytes) -> bytes:
    """Consistent Overhead Byte Stuffing (COBS) decoder."""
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
            return b"" # Corrupted frame
        i += 1
        for _ in range(code - 1):
            if i >= length:
                return b""
            dest.append(data[i])
            i += 1
        if code < 0xFF and i < length:
            dest.append(0)
    return bytes(dest)

def compute_crc32(data: bytes) -> int:
    """Compute IEEE 802.3 CRC32 checksum."""
    return zlib.crc32(data) & 0xFFFFFFFF


class VirtualMCU:
    def __init__(self, device_id: int = 0x1042, port: int = 8880):
        self.device_id = device_id
        self.port = port
        self.running = False
        self.sequence = 0
        self.start_time = time.time()

        # Physics & state
        self.target_rpm = 1800
        self.actual_rpm = 0.0
        self.duty_cycle = 0
        self.motor_temp = 34.0
        self.ambient_temp = 25.0
        self.ambient_hum = 52.0
        self.ambient_press = 101325
        self.emergency_stop = False
        self.fault_injected = False
        self.fault_type = ""

        # Sockets
        self.server_sock: Optional[socket.socket] = None
        self.clients = []
        self.lock = threading.Lock()

    def update_physics(self, dt: float):
        """Simulate mechanical and environmental physics."""
        t = time.time() - self.start_time

        # Environmental drift
        self.ambient_temp = 24.5 + 2.5 * math.sin(t / 60.0) + random.uniform(-0.1, 0.1)
        self.ambient_hum = 50.0 + 5.0 * math.cos(t / 90.0) + random.uniform(-0.2, 0.2)
        self.ambient_press = int(101325 + 150 * math.sin(t / 120.0))

        # Fault injection simulation
        if self.fault_injected:
            if self.fault_type == "overheat":
                self.motor_temp += 3.0 * dt
                if self.motor_temp > 95.0:
                    self.emergency_stop = True
            elif self.fault_type == "vibration":
                pass

        # Motor PID response
        if self.emergency_stop:
            self.actual_rpm = max(0.0, self.actual_rpm - 300.0 * dt)
            self.duty_cycle = 0
            self.motor_temp = max(self.ambient_temp, self.motor_temp - 0.5 * dt)
        else:
            error = self.target_rpm - self.actual_rpm
            self.duty_cycle = int(max(0, min(100, (self.target_rpm / 3000.0) * 100 + error * 0.05)))
            self.actual_rpm += error * (1.0 - math.exp(-3.0 * dt))
            # Heat dissipation vs load
            heat_target = self.ambient_temp + (self.duty_cycle * 0.45)
            self.motor_temp += (heat_target - self.motor_temp) * 0.1 * dt

    def generate_telemetry_packet(self) -> bytes:
        self.sequence += 1
        now_ms = int((time.time() - self.start_time) * 1000)

        # Environmental payload
        temp_cdeg = int(self.ambient_temp * 100)
        hum_cp = int(self.ambient_hum * 100)
        press_pa = int(self.ambient_press)

        # IMU payload
        vib_noise = 80 if (self.fault_injected and self.fault_type == "vibration") else 8
        rpm_ratio = self.actual_rpm / 1800.0
        ax = int((math.sin(now_ms / 50.0) * vib_noise * rpm_ratio) * 10)
        ay = int((math.cos(now_ms / 50.0) * vib_noise * rpm_ratio) * 10)
        az = 981 + random.randint(-5, 5) # ~1g gravity
        gx = int(random.gauss(0, 15))
        gy = int(random.gauss(0, 15))
        gz = int(random.gauss(0, 15))

        # Actuator payload
        act_rpm = int(self.actual_rpm)
        tgt_rpm = int(self.target_rpm)
        curr_ma = int(120 + self.duty_cycle * 22 + random.randint(-10, 10))
        duty = int(self.duty_cycle)
        m_temp = int(self.motor_temp)

        # Health payload
        uptime = int(time.time() - self.start_time)
        free_heap = 48240 - (uptime % 100) * 4
        vdd_mv = 3300 + random.randint(-15, 15)
        cpu_load = min(99, 12 + int(self.duty_cycle * 0.25))
        flags = 0
        if self.emergency_stop:
            flags |= (1 << 3) # Safe mode / E-stop
        if self.fault_injected:
            flags |= (1 << 1) # Motor warning

        # Pack payload
        payload = struct.pack(
            TELEMETRY_FORMAT,
            temp_cdeg, hum_cp, press_pa,
            ax, ay, az, gx, gy, gz,
            act_rpm, tgt_rpm, curr_ma, duty, m_temp,
            uptime, free_heap, vdd_mv, cpu_load, flags
        )

        header = struct.pack(
            HEADER_FORMAT,
            PACKET_MAGIC,
            PROTOCOL_VERSION,
            PACKET_TYPE_TELEMETRY,
            self.sequence,
            now_ms,
            self.device_id,
            len(payload)
        )

        # Header + Payload for CRC calculation
        data_to_crc = header + payload
        crc = compute_crc32(data_to_crc)
        raw_frame = data_to_crc + struct.pack("<I", crc)

        # Encode with COBS
        return cobs_encode(raw_frame)

    def handle_command(self, payload: bytes):
        """Process incoming command packet."""
        if len(payload) < COMMAND_SIZE:
            return
        cmd_id, target, param1, param2 = struct.unpack_from(COMMAND_FORMAT, payload)
        print(f"[VirtualMCU {hex(self.device_id)}] Executing Command: id={cmd_id}, target={target}, p1={param1}, p2={param2}")

        if cmd_id == 0x01: # Set Target RPM
            self.target_rpm = param1
            print(f"[VirtualMCU] New Target RPM: {self.target_rpm}")
        elif cmd_id == 0x02: # Emergency Stop
            self.emergency_stop = True
            print("[VirtualMCU] EMERGENCY STOP TRIGGERED")
        elif cmd_id == 0x03: # Reset Faults
            self.emergency_stop = False
            self.fault_injected = False
            self.fault_type = ""
            print("[VirtualMCU] Faults Reset, system nominal")
        elif cmd_id == 0x0F: # Inject Fault
            self.fault_injected = True
            self.fault_type = "overheat" if param1 == 1 else "vibration"
            print(f"[VirtualMCU] Fault Injected: {self.fault_type}")

    def run_server(self):
        """TCP server streaming COBS frames to connected edge gateways."""
        self.server_sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        self.server_sock.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
        self.server_sock.bind(("127.0.0.1", self.port))
        self.server_sock.listen(5)
        print(f"[VirtualMCU] Virtual Microcontroller started on port {self.port} (Device ID: {hex(self.device_id)})")

        def accept_thread():
            while self.running:
                try:
                    client, addr = self.server_sock.accept()
                    print(f"[VirtualMCU] Gateway client connected from {addr}")
                    with self.lock:
                        self.clients.append(client)
                    threading.Thread(target=self.client_recv_thread, args=(client,), daemon=True).start()
                except Exception:
                    break

        threading.Thread(target=accept_thread, daemon=True).start()

    def client_recv_thread(self, client: socket.socket):
        buffer = bytearray()
        while self.running:
            try:
                chunk = client.recv(256)
                if not chunk:
                    break
                buffer.extend(chunk)
                while 0x00 in buffer:
                    delimiter_idx = buffer.index(0x00)
                    packet_bytes = buffer[:delimiter_idx + 1]
                    buffer = buffer[delimiter_idx + 1:]
                    decoded = cobs_decode(packet_bytes)
                    if len(decoded) >= HEADER_SIZE + 4:
                        crc = struct.unpack_from("<I", decoded, -4)[0]
                        calc_crc = compute_crc32(decoded[:-4])
                        if crc == calc_crc:
                            magic, ver, ptype, seq, ts, dev_id, plen = struct.unpack_from(HEADER_FORMAT, decoded, 0)
                            if ptype == PACKET_TYPE_COMMAND_REQ:
                                self.handle_command(decoded[HEADER_SIZE:-4])
            except Exception:
                break
        with self.lock:
            if client in self.clients:
                self.clients.remove(client)

    def start(self):
        self.running = True
        self.run_server()

        last_time = time.time()
        while self.running:
            now = time.time()
            dt = now - last_time
            last_time = now

            self.update_physics(dt)
            frame = self.generate_telemetry_packet()

            with self.lock:
                dead_clients = []
                for c in self.clients:
                    try:
                        c.sendall(frame)
                    except Exception:
                        dead_clients.append(c)
                for dc in dead_clients:
                    self.clients.remove(dc)

            time.sleep(0.2) # 5 Hz telemetry stream

    def stop(self):
        self.running = False
        if self.server_sock:
            self.server_sock.close()


if __name__ == "__main__":
    port = int(sys.argv[1]) if len(sys.argv) > 1 else 8880
    dev_id = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x1042
    mcu = VirtualMCU(device_id=dev_id, port=port)
    try:
        mcu.start()
    except KeyboardInterrupt:
        mcu.stop()
        print("\n[VirtualMCU] Stopped.")
