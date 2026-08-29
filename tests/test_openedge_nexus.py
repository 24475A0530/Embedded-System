"""
End-to-End Integration & Unit Test Suite for OpenEdge-Nexus Platform
Tests COBS framing, CRC32, packet binary protocols, edge analytics, and SQLite persistence.
"""

import sys
import os
import struct
import zlib
import time
import pytest

# Add paths
base_dir = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
sys.path.insert(0, base_dir)
sys.path.insert(0, os.path.join(base_dir, "edge-gateway"))

from simulator.virtual_mcu import cobs_encode, cobs_decode, compute_crc32, HEADER_FORMAT, TELEMETRY_FORMAT
from gateway.edge_analytics import EdgeAnalytics
from gateway.local_store import LocalStore

def test_cobs_encoding_roundtrip():
    """Verify that COBS accurately preserves all byte values including zero bytes."""
    payload = bytes([0x00, 0x11, 0x00, 0x22, 0x33, 0x00, 0x44, 0x55, 0x00])
    encoded = cobs_encode(payload)
    # COBS encoded stream should end with 0x00 delimiter
    assert encoded.endswith(b"\x00")
    # All interior zeros must be eliminated
    assert b"\x00" not in encoded[:-1]

    decoded = cobs_decode(encoded)
    assert decoded == payload

def test_crc32_checksum_fidelity():
    """Verify CRC32 implementation produces standard IEEE 802.3 values."""
    test_data = b"OpenEdge-Nexus-Industrial-IoT"
    expected = zlib.crc32(test_data) & 0xFFFFFFFF
    calculated = compute_crc32(test_data)
    assert calculated == expected

def test_packet_structure_integrity():
    """Verify binary layout conforms strictly to C header specification."""
    header = struct.pack(HEADER_FORMAT, 0xAA55, 1, 0x02, 101, 15000, 0x1042, 40)
    assert len(header) == 16 # 2+1+1+4+4+2+2 = 16 bytes

    # Check magic
    magic = struct.unpack_from("<H", header, 0)[0]
    assert magic == 0xAA55

def test_edge_analytics_thermal_critical_alarm():
    """Verify that Edge Analytics raises critical alarm if motor temperature exceeds 80C."""
    analytics = EdgeAnalytics()
    sample = {
        "env": {"temperature_c": 25.0},
        "actuator": {"motor_temp_c": 84.5, "current_ma": 1200, "actual_rpm": 1800},
        "imu": {"accel_x_mg": 10, "accel_y_mg": 15}
    }
    alarms = analytics.process_telemetry(sample)
    assert len(alarms) >= 1
    assert any(a["code"] == 1001 and a["severity"] == "CRITICAL" for a in alarms)

def test_edge_analytics_vibration_warning():
    """Verify that high vibration triggers mechanical warning."""
    analytics = EdgeAnalytics()
    sample = {
        "env": {"temperature_c": 25.0},
        "actuator": {"motor_temp_c": 40.0, "current_ma": 800, "actual_rpm": 1800},
        "imu": {"accel_x_mg": 400, "accel_y_mg": 400} # Magnitude ~565 mG > 500
    }
    alarms = analytics.process_telemetry(sample)
    assert len(alarms) >= 1
    assert any(a["code"] == 2001 and a["severity"] == "WARNING" for a in alarms)

def test_sqlite_local_store_and_drain(tmp_path):
    """Verify offline store-and-forward caching and synchronization."""
    db_file = str(tmp_path / "test_edge.db")
    store = LocalStore(db_path=db_file)

    # Insert simulated telemetry
    store.push_telemetry(0x1042, 1, 1000, {"temp": 24.5})
    store.push_telemetry(0x1042, 2, 1200, {"temp": 24.8})

    stats = store.get_queue_stats()
    assert stats["pending_sync"] == 2

    # Fetch batch to sync
    batch = store.get_unsynced_batch(limit=10)
    assert len(batch) == 2
    assert batch[0]["sequence"] == 1

    # Mark as synced
    store.mark_as_synced([batch[0]["id"], batch[1]["id"]])
    stats_after = store.get_queue_stats()
    assert stats_after["pending_sync"] == 0
    assert stats_after["total_synced"] == 2

def test_backend_device_registry():
    """Verify FastAPI backend registration of devices."""
    from backend.app.main import app, get_devices
    devices = get_devices()
    assert len(devices) > 0
    assert devices[0]["device_id"] == "0x1042"
