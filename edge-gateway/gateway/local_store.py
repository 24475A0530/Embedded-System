"""
Local Store-and-Forward Cache (OpenEdge-Nexus)
Persists telemetry and event records to local SQLite database when disconnected from cloud.
"""

import sqlite3
import json
import time
from typing import List, Dict, Any, Optional

class LocalStore:
    def __init__(self, db_path: str = "edge_cache.db"):
        self.db_path = db_path
        self._init_db()

    def _init_db(self):
        with sqlite3.connect(self.db_path) as conn:
            cursor = conn.cursor()
            cursor.execute("""
                CREATE TABLE IF NOT EXISTS telemetry_queue (
                    id INTEGER PRIMARY KEY AUTOINCREMENT,
                    device_id INTEGER NOT NULL,
                    sequence INTEGER NOT NULL,
                    timestamp_ms INTEGER NOT NULL,
                    payload_json TEXT NOT NULL,
                    created_at REAL NOT NULL,
                    synced INTEGER DEFAULT 0
                )
            """)
            cursor.execute("""
                CREATE INDEX IF NOT EXISTS idx_synced ON telemetry_queue(synced, id)
            """)
            cursor.execute("""
                CREATE TABLE IF NOT EXISTS edge_alarms (
                    id INTEGER PRIMARY KEY AUTOINCREMENT,
                    device_id INTEGER NOT NULL,
                    alarm_code INTEGER NOT NULL,
                    severity TEXT NOT NULL,
                    message TEXT NOT NULL,
                    created_at REAL NOT NULL
                )
            """)
            conn.commit()

    def push_telemetry(self, device_id: int, sequence: int, timestamp_ms: int, payload: Dict[str, Any]):
        with sqlite3.connect(self.db_path) as conn:
            cursor = conn.cursor()
            cursor.execute("""
                INSERT INTO telemetry_queue (device_id, sequence, timestamp_ms, payload_json, created_at, synced)
                VALUES (?, ?, ?, ?, ?, 0)
            """, (device_id, sequence, timestamp_ms, json.dumps(payload), time.time()))
            conn.commit()

    def push_alarm(self, device_id: int, alarm_code: int, severity: str, message: str):
        with sqlite3.connect(self.db_path) as conn:
            cursor = conn.cursor()
            cursor.execute("""
                INSERT INTO edge_alarms (device_id, alarm_code, severity, message, created_at)
                VALUES (?, ?, ?, ?, ?)
            """, (device_id, alarm_code, severity, message, time.time()))
            conn.commit()

    def get_unsynced_batch(self, limit: int = 50) -> List[Dict[str, Any]]:
        with sqlite3.connect(self.db_path) as conn:
            cursor = conn.cursor()
            cursor.execute("""
                SELECT id, device_id, sequence, timestamp_ms, payload_json, created_at
                FROM telemetry_queue
                WHERE synced = 0
                ORDER BY id ASC
                LIMIT ?
            """, (limit,))
            rows = cursor.fetchall()
            return [
                {
                    "id": r[0],
                    "device_id": r[1],
                    "sequence": r[2],
                    "timestamp_ms": r[3],
                    "payload": json.loads(r[4]),
                    "created_at": r[5]
                }
                for r in rows
            ]

    def mark_as_synced(self, record_ids: List[int]):
        if not record_ids:
            return
        placeholders = ",".join("?" * len(record_ids))
        with sqlite3.connect(self.db_path) as conn:
            cursor = conn.cursor()
            cursor.execute(f"""
                UPDATE telemetry_queue SET synced = 1 WHERE id IN ({placeholders})
            """, record_ids)
            # Prune synced entries older than limit to keep edge disk light
            cursor.execute("DELETE FROM telemetry_queue WHERE synced = 1 AND id < (SELECT MAX(id) - 500 FROM telemetry_queue)")
            conn.commit()

    def get_queue_stats(self) -> Dict[str, int]:
        with sqlite3.connect(self.db_path) as conn:
            cursor = conn.cursor()
            cursor.execute("SELECT COUNT(*) FROM telemetry_queue WHERE synced = 0")
            pending = cursor.fetchone()[0]
            cursor.execute("SELECT COUNT(*) FROM telemetry_queue WHERE synced = 1")
            synced = cursor.fetchone()[0]
            return {"pending_sync": pending, "total_synced": synced}
