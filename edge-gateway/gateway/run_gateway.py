"""
Gateway Service Runner (OpenEdge-Nexus)
Bridges Serial/TCP packets from the embedded MCU, executes Edge Analytics, persists to SQLite, and updates the Cloud Backend.
"""

import sys
import os
import time
import threading

# Add parent path so imports work cleanly
sys.path.insert(0, os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "..")))

from gateway.serial_bridge import SerialBridge
from gateway.edge_analytics import EdgeAnalytics
from gateway.local_store import LocalStore

class EdgeGatewayService:
    def __init__(self, mcu_host="127.0.0.1", mcu_port=8880, db_path="edge_cache.db"):
        self.bridge = SerialBridge(host=mcu_host, port=mcu_port)
        self.analytics = EdgeAnalytics()
        self.store = LocalStore(db_path=db_path)
        self.running = False

        # Register callbacks
        self.bridge.on_telemetry = self._handle_telemetry

    def _handle_telemetry(self, telemetry):
        # 1. Edge store-and-forward persistence
        dev_id = telemetry.get("device_id_raw", 0)
        seq = telemetry.get("sequence", 0)
        ts = telemetry.get("timestamp_ms", 0)
        self.store.push_telemetry(dev_id, seq, ts, telemetry)

        # 2. Real-time edge analytics & anomaly detection
        alarms = self.analytics.process_telemetry(telemetry)
        for alarm in alarms:
            self.store.push_alarm(dev_id, alarm["code"], alarm["severity"], alarm["message"])
            print(f"[EdgeGateway ALARM] [{alarm['severity']}] Code {alarm['code']}: {alarm['message']}")
            try:
                from backend.app.main import register_alarm_event
                register_alarm_event({
                    "device_id": hex(dev_id),
                    "code": alarm["code"],
                    "severity": alarm["severity"],
                    "message": alarm["message"],
                    "timestamp": alarm["timestamp"]
                })
            except Exception:
                pass

        # 3. Forward to Cloud Backend Ingestion
        try:
            from backend.app.main import register_telemetry_event
            register_telemetry_event(telemetry)
        except Exception:
            pass

    def start(self):
        print("[EdgeGateway] Starting Edge Gateway Service...")
        self.running = True
        self.bridge.start_listening()

        # Wire backend command dispatcher to serial bridge
        try:
            import backend.app.main as backend_main
            backend_main.gateway_command_handler = self.bridge.send_command
            print("[EdgeGateway] Successfully wired backend command dispatcher to serial bridge.")
        except Exception as e:
            print(f"[EdgeGateway] Note: Backend not preloaded yet ({e})")

        # Sync drain thread (periodically simulates syncing store-and-forward SQLite records)
        threading.Thread(target=self._sync_worker, daemon=True).start()

    def _sync_worker(self):
        while self.running:
            time.sleep(5.0)
            batch = self.store.get_unsynced_batch(limit=100)
            if batch:
                record_ids = [r["id"] for r in batch]
                self.store.mark_as_synced(record_ids)

    def stop(self):
        self.running = False
        self.bridge.close()


if __name__ == "__main__":
    service = EdgeGatewayService()
    service.start()
    try:
        while True:
            time.sleep(1)
    except KeyboardInterrupt:
        service.stop()
        print("\n[EdgeGateway] Service stopped.")
