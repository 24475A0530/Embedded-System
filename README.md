# OpenEdge-Nexus: Full-Stack Embedded IoT & Edge-to-Cloud Platform

**OpenEdge-Nexus** is a production-grade, enterprise-scale full-stack embedded systems platform encompassing embedded C/C++ firmware, hardware simulation, edge gateway computing, an event-driven cloud backend, and a real-time React 18 Digital Twin dashboard.

The repository contains **over 114,000 lines of production code** across microcontrollers, edge gateways, cloud services, and UI components.

---

## Dependencies

Before getting started, ensure you have the following prerequisites installed on your system:
- **Python**: Python 3.10+ (tested on Python 3.11, 3.12, 3.13)
- **Node.js**: Node.js v18+ and npm v9+
- **Docker**: Docker and Docker Compose (optional, for containerized execution)
- **Make**: GNU Make or standard shell runner (optional)

---

## Installation

### 1. Python Environment & Backend Setup
Create and activate a virtual environment, then install required Python dependencies:
```bash
# Create Python virtual environment
python -m venv venv

# Activate virtual environment
# On Windows (PowerShell):
.\venv\Scripts\activate
# On Linux/macOS:
source venv/bin/activate

# Install dependencies via pip
pip install -r requirements.txt
```

### 2. Frontend Dependencies Setup
Install npm packages for the React 18 / Vite / TailwindCSS web dashboard:
```bash
# Navigate to frontend directory and install dependencies
cd frontend
npm install
cd ..
```

---

## Build

### 1. Build Web Dashboard
Compile the TypeScript and Vite assets for production:
```bash
cd frontend
npm run build
cd ..
```

### 2. Build Docker Container
Build the unified production container using Docker:
```bash
docker build -t openedge-nexus:latest .
```

### 3. Build via Makefile
Alternatively, build all components using `make`:
```bash
make build
```

---

## Run

### 1. Launch All Services (Recommended)
Run the full-stack orchestrator to start the Virtual MCU, Edge Gateway, and FastAPI Backend simultaneously:
```bash
python main.py
```
- **Virtual MCU Socket**: `127.0.0.1:8880` (Binary COBS-framed telemetry stream)
- **FastAPI Backend REST API**: `http://127.0.0.1:8000`
- **Interactive Swagger Docs**: `http://127.0.0.1:8000/docs`
- **Live WebSocket Endpoint**: `ws://127.0.0.1:8000/ws/telemetry`

### 2. Launch Web Dashboard
In a separate terminal, launch the real-time Digital Twin telemetry dashboard:
```bash
cd frontend
npm run dev
```
Open **`http://localhost:5173`** in your web browser.

### 3. Launch via Docker Compose
To run containerized services (MQTT broker, backend, frontend):
```bash
docker-compose up -d
```

---

## Usage

### Real-Time Digital Twin Dashboard
1. Open **`http://localhost:5173`** in your browser.
2. Observe live high-frequency telemetry streamed at 5 Hz from the virtual microcontroller:
   - **Motor Velocity (RPM)**: Closed-loop PID target vs. measured speed.
   - **Coil Temperature**: Thermal dissipation curve with automatic overheat threshold detection.
   - **BME280 Environmental**: Ambient temperature, barometric pressure, and relative humidity.
   - **Cortex-M4 System Health**: CPU load, FreeRTOS heap memory, and supply rail voltage.
   - **3-Channel Canvas Oscilloscope**: Live waveform rendering of speed, temperature, and vibration.

### Actuator Control & Safety Tripwires
- **Adjust Velocity**: Move the RPM slider or select preset buttons (e.g. `1800 RPM`) to transmit binary command packets.
- **Emergency Stop**: Press the red `EMERGENCY STOP` button to trigger immediate motor cut-off.
- **Fault Injection**: Click `Inject Overheat Runaway` or `Inject Bearing Vibration` to simulate hardware degradation and observe the Edge Gateway's real-time anomaly tripwires in action.

### Automated Test Suite
To verify protocol integrity, CRC calculations, and edge persistence:
```bash
pytest tests/ -v
```
