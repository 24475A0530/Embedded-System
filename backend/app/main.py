"""
OpenEdge-Nexus Cloud Backend Service (FastAPI + WebSockets + Time-Series Store)
Provides real-time telemetry streaming, REST APIs for device management, alarm monitoring, and OTA deployment.
"""

import sys
import os
import time
import asyncio
import json
from typing import List, Dict, Any, Optional
from collections import deque

from fastapi import FastAPI, WebSocket, WebSocketDisconnect, HTTPException, UploadFile, File, Form
from fastapi.middleware.cors import CORSMiddleware
from pydantic import BaseModel

app = FastAPI(
    title="OpenEdge-Nexus IoT & Edge Cloud Platform",
    description="Full-stack enterprise telemetry, digital twin, and firmware deployment hub",
    version="1.0.0"
)

# Enable CORS for Vite frontend (localhost:5173, localhost:3000, etc.)
app.add_middleware(
    CORSMiddleware,
    allow_origins=["*"],
    allow_credentials=True,
    allow_methods=["*"],
    allow_headers=["*"],
)

# In-Memory Real-time State & Time-Series Ring Buffers
MAX_HISTORY_POINTS = 300
device_telemetry_history: Dict[str, deque] = {}
latest_device_telemetry: Dict[str, Dict[str, Any]] = {}
active_alarms: List[Dict[str, Any]] = []
ota_firmware_registry: List[Dict[str, Any]] = []

# Connected WebSocket UI Clients
class ConnectionManager:
    def __init__(self):
        self.active_connections: List[WebSocket] = []

    async def connect(self, websocket: WebSocket):
        await websocket.accept()
        self.active_connections.append(websocket)

    def disconnect(self, websocket: WebSocket):
        if websocket in self.active_connections:
            self.active_connections.remove(websocket)

    async def broadcast(self, message: Dict[str, Any]):
        msg_text = json.dumps(message)
        dead_connections = []
        for connection in self.active_connections:
            try:
                await connection.send_text(msg_text)
            except Exception:
                dead_connections.append(connection)
        for dead in dead_connections:
            self.disconnect(dead)

ws_manager = ConnectionManager()

# Gateway bridge callback reference
gateway_command_handler = None

def register_telemetry_event(telemetry: Dict[str, Any]):
    """Called by Gateway / Ingestion layer when a new packet arrives."""
    dev_id = telemetry.get("device_id", "0x1042")
    if dev_id not in device_telemetry_history:
        device_telemetry_history[dev_id] = deque(maxlen=MAX_HISTORY_POINTS)

    point = {
        "timestamp": time.time(),
        "timestamp_ms": telemetry.get("timestamp_ms", 0),
        "sequence": telemetry.get("sequence", 0),
        "temperature_c": telemetry.get("env", {}).get("temperature_c", 0.0),
        "humidity_percent": telemetry.get("env", {}).get("humidity_percent", 0.0),
        "pressure_hpa": telemetry.get("env", {}).get("pressure_hpa", 0.0),
        "actual_rpm": telemetry.get("actuator", {}).get("actual_rpm", 0),
        "target_rpm": telemetry.get("actuator", {}).get("target_rpm", 0),
        "current_ma": telemetry.get("actuator", {}).get("current_ma", 0),
        "motor_temp_c": telemetry.get("actuator", {}).get("motor_temp_c", 0),
        "accel_x_mg": telemetry.get("imu", {}).get("accel_x_mg", 0),
        "accel_y_mg": telemetry.get("imu", {}).get("accel_y_mg", 0),
        "accel_z_mg": telemetry.get("imu", {}).get("accel_z_mg", 0),
        "cpu_load": telemetry.get("health", {}).get("cpu_load_percent", 0),
        "free_heap": telemetry.get("health", {}).get("free_heap_bytes", 0)
    }

    device_telemetry_history[dev_id].append(point)
    latest_device_telemetry[dev_id] = telemetry

    # Broadcast to WebSockets asynchronously
    try:
        loop = asyncio.get_running_loop()
        loop.create_task(ws_manager.broadcast({
            "type": "TELEMETRY_UPDATE",
            "device_id": dev_id,
            "data": telemetry,
            "point": point
        }))
    except RuntimeError:
        pass

def register_alarm_event(alarm: Dict[str, Any]):
    active_alarms.insert(0, alarm)
    if len(active_alarms) > 100:
        active_alarms.pop()
    try:
        loop = asyncio.get_running_loop()
        loop.create_task(ws_manager.broadcast({
            "type": "ALARM_TRIGGERED",
            "alarm": alarm
        }))
    except RuntimeError:
        pass


# REST API Models
class ActuatorCommand(BaseModel):
    command: str  # "SET_RPM", "EMERGENCY_STOP", "RESET_FAULTS", "INJECT_FAULT"
    value: Optional[int] = 0
    fault_type: Optional[str] = "overheat"

# REST Endpoints
@app.get("/api/devices")
def get_devices():
    devices = []
    now = time.time()
    for dev_id, latest in latest_device_telemetry.items():
        ts = latest.get("timestamp_ms", 0)
        devices.append({
            "device_id": dev_id,
            "name": f"Industrial Edge Unit ({dev_id})",
            "type": "Cortex-M4 / FreeRTOS Node",
            "firmware_version": "v1.4.2",
            "status": "ONLINE" if (now - latest.get("received_at", now)) < 3.0 else "ACTIVE",
            "uptime_s": latest.get("health", {}).get("uptime_s", 0),
            "cpu_load": latest.get("health", {}).get("cpu_load_percent", 0),
            "free_heap_bytes": latest.get("health", {}).get("free_heap_bytes", 0),
            "duty_cycle": latest.get("actuator", {}).get("duty_cycle", 0),
            "actual_rpm": latest.get("actuator", {}).get("actual_rpm", 0),
            "motor_temp_c": latest.get("actuator", {}).get("motor_temp_c", 0)
        })
    if not devices:
        # Provide default node display if streaming hasn't started yet
        devices.append({
            "device_id": "0x1042",
            "name": "Industrial Edge Unit (0x1042)",
            "type": "Cortex-M4 / FreeRTOS Node",
            "firmware_version": "v1.4.2",
            "status": "WAITING_STREAM",
            "uptime_s": 0,
            "cpu_load": 12,
            "free_heap_bytes": 48240,
            "duty_cycle": 35,
            "actual_rpm": 1800,
            "motor_temp_c": 36
        })
    return devices

@app.get("/api/telemetry/{device_id}/latest")
def get_latest_telemetry(device_id: str):
    if device_id in latest_device_telemetry:
        return latest_device_telemetry[device_id]
    raise HTTPException(status_code=404, detail="Device not found")

@app.get("/api/telemetry/{device_id}/history")
def get_telemetry_history(device_id: str):
    if device_id in device_telemetry_history:
        return list(device_telemetry_history[device_id])
    return []

@app.get("/api/alarms")
def get_alarms():
    return active_alarms

@app.post("/api/commands/{device_id}")
def send_command(device_id: str, cmd: ActuatorCommand):
    global gateway_command_handler
    if not gateway_command_handler:
        return {"status": "error", "message": "Gateway transport bridge not attached"}

    success = False
    if cmd.command == "SET_RPM":
        success = gateway_command_handler(0x01, 0, cmd.value or 0)
    elif cmd.command == "EMERGENCY_STOP":
        success = gateway_command_handler(0x02, 0, 0)
    elif cmd.command == "RESET_FAULTS":
        success = gateway_command_handler(0x03, 0, 0)
    elif cmd.command == "INJECT_FAULT":
        param = 1 if cmd.fault_type == "overheat" else 2
        success = gateway_command_handler(0x0F, 0, param)
    else:
        raise HTTPException(status_code=400, detail=f"Unknown command: {cmd.command}")

    return {"status": "dispatched" if success else "failed", "command": cmd.command}

@app.post("/api/ota/upload")
async def upload_firmware(file: UploadFile = File(...), version: str = Form("v1.5.0")):
    content = await file.read()
    import hashlib
    import zlib
    sha256 = hashlib.sha256(content).hexdigest()
    crc32 = zlib.crc32(content) & 0xFFFFFFFF

    entry = {
        "filename": file.filename,
        "version": version,
        "size_bytes": len(content),
        "sha256": sha256,
        "crc32": hex(crc32),
        "uploaded_at": time.time(),
        "status": "STAGED_READY"
    }
    ota_firmware_registry.append(entry)
    return {"status": "success", "firmware": entry}

@app.get("/api/ota/releases")
def get_ota_releases():
    return ota_firmware_registry

@app.get("/api/system/stats")
def get_system_stats():
    total_pts = sum(len(h) for h in device_telemetry_history.values())
    return {
        "server_time": time.time(),
        "connected_ws_clients": len(ws_manager.active_connections),
        "active_devices": len(latest_device_telemetry),
        "total_datapoints_stored": total_pts,
        "active_alarms_count": len(active_alarms)
    }

# WebSocket Endpoint for streaming real-time metrics to browser
@app.websocket("/ws/telemetry")
async def websocket_telemetry_endpoint(websocket: WebSocket):
    await ws_manager.connect(websocket)
    try:
        # Send initial snapshot
        for dev_id, tel in latest_device_telemetry.items():
            await websocket.send_text(json.dumps({
                "type": "SNAPSHOT",
                "device_id": dev_id,
                "data": tel
            }))
        while True:
            # Keepalive ping / command listener from UI
            data = await websocket.receive_text()
            try:
                msg = json.loads(data)
                if msg.get("action") == "PING":
                    await websocket.send_text(json.dumps({"type": "PONG", "time": time.time()}))
            except Exception:
                pass
    except WebSocketDisconnect:
        ws_manager.disconnect(websocket)
