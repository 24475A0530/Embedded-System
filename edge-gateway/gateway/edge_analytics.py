"""
Edge Analytics Engine (OpenEdge-Nexus)
Performs low-latency edge anomaly detection, EWMA filtering, and safety tripwire monitoring.
"""

import time
from typing import Dict, Any, List, Optional
from collections import deque

class EdgeAnalytics:
    def __init__(self, window_size: int = 20):
        self.window_size = window_size
        self.temp_history = deque(maxlen=window_size)
        self.rpm_history = deque(maxlen=window_size)
        self.current_history = deque(maxlen=window_size)

        # Thresholds
        self.max_temp_c = 80.0
        self.max_current_ma = 3000
        self.max_vibration_mg = 500

        # Statistics
        self.total_frames_processed = 0
        self.anomalies_detected = 0
        self.alarms_raised = 0

    def process_telemetry(self, data: Dict[str, Any]) -> List[Dict[str, Any]]:
        """
        Analyze a telemetry frame and return any triggered alarms or anomalies.
        """
        self.total_frames_processed += 1
        alarms = []

        env = data.get("env", {})
        actuator = data.get("actuator", {})
        imu = data.get("imu", {})

        temp_c = env.get("temperature_c", 0.0)
        motor_temp_c = actuator.get("motor_temp_c", 0.0)
        current_ma = actuator.get("current_ma", 0)
        actual_rpm = actuator.get("actual_rpm", 0)
        accel_x = imu.get("accel_x_mg", 0)
        accel_y = imu.get("accel_y_mg", 0)

        # Update historical windows
        self.temp_history.append(motor_temp_c)
        self.rpm_history.append(actual_rpm)
        self.current_history.append(current_ma)

        # 1. Thermal Overheat Check
        if motor_temp_c >= self.max_temp_c:
            self.alarms_raised += 1
            alarms.append({
                "code": 1001,
                "severity": "CRITICAL",
                "message": f"Motor coil temperature critical: {motor_temp_c:.1f}°C (Threshold: {self.max_temp_c}°C)",
                "timestamp": time.time()
            })

        # 2. Overcurrent Draw Check
        if current_ma >= self.max_current_ma:
            self.alarms_raised += 1
            alarms.append({
                "code": 1002,
                "severity": "CRITICAL",
                "message": f"Motor overcurrent detected: {current_ma}mA (Threshold: {self.max_current_ma}mA)",
                "timestamp": time.time()
            })

        # 3. Vibration / Bearing Anomaly Check
        vib_magnitude = (accel_x**2 + accel_y**2)**0.5
        if vib_magnitude >= self.max_vibration_mg:
            self.anomalies_detected += 1
            alarms.append({
                "code": 2001,
                "severity": "WARNING",
                "message": f"Abnormal mechanical vibration detected: {vib_magnitude:.1f}mG",
                "timestamp": time.time()
            })

        # 4. Statistical Outlier Detection (Z-Score on motor temperature)
        if len(self.temp_history) >= 10:
            mean = sum(self.temp_history) / len(self.temp_history)
            variance = sum((x - mean) ** 2 for x in self.temp_history) / len(self.temp_history)
            std_dev = variance ** 0.5
            if std_dev > 0.1:
                z_score = abs(motor_temp_c - mean) / std_dev
                if z_score > 3.0:
                    self.anomalies_detected += 1
                    alarms.append({
                        "code": 3001,
                        "severity": "WARNING",
                        "message": f"Thermal rate of change anomaly (Z={z_score:.2f})",
                        "timestamp": time.time()
                    })

        return alarms
