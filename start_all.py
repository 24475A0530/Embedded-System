#!/usr/bin/env python3
"""
OpenEdge-Nexus Unified Stack Orchestrator
Launches the Virtual MCU, Edge Gateway, and FastAPI Cloud Backend simultaneously.
"""

import sys
import os
import time
import subprocess
import threading
import signal

def run_mcu():
    print("[Launcher] Starting Virtual MCU on port 8880...")
    from simulator.virtual_mcu import VirtualMCU
    mcu = VirtualMCU(device_id=0x1042, port=8880)
    mcu.start()

def run_gateway():
    time.sleep(1.0) # Wait for MCU socket to listen
    print("[Launcher] Starting Edge Gateway Service...")
    from gateway.run_gateway import EdgeGatewayService
    gateway = EdgeGatewayService(mcu_host="127.0.0.1", mcu_port=8880)
    gateway.start()
    while True:
        time.sleep(1)

def run_backend():
    print("[Launcher] Starting FastAPI Cloud Backend on port 8000...")
    import uvicorn
    uvicorn.run("backend.app.main:app", host="0.0.0.0", port=8000, log_level="info")

def main():
    print("=" * 70)
    print("      OPENEDGE-NEXUS: FULL-STACK EMBEDDED IOT & EDGE-TO-CLOUD      ")
    print("=" * 70)
    print("  • Firmware & Virtual MCU:  TCP 127.0.0.1:8880 (COBS + CRC32)")
    print("  • Edge Computing Gateway:  Real-time Anomaly Engine & SQLite")
    print("  • Cloud Backend REST & WS: http://127.0.0.1:8000")
    print("  • Frontend Digital Twin:   http://localhost:5173")
    print("=" * 70)

    # Spawn threads
    t_mcu = threading.Thread(target=run_mcu, daemon=True)
    t_gateway = threading.Thread(target=run_gateway, daemon=True)

    t_mcu.start()
    t_gateway.start()

    # Backend runs in main thread
    try:
        run_backend()
    except KeyboardInterrupt:
        print("\n[Launcher] Shutting down OpenEdge-Nexus services...")

if __name__ == "__main__":
    # Ensure current directory is in PYTHONPATH
    project_dir = os.path.dirname(os.path.abspath(__file__))
    sys.path.insert(0, project_dir)
    sys.path.insert(0, os.path.join(project_dir, "edge-gateway"))
    main()
