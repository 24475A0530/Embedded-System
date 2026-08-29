import React, { useState, useEffect, useRef } from 'react';
import { 
  Activity, AlertTriangle, Cpu, Gauge, RefreshCw, ShieldAlert, 
  Terminal, UploadCloud, Zap, Radio, CheckCircle, Flame, Layers
} from 'lucide-react';

interface TelemetryPoint {
  timestamp: number;
  timestamp_ms: number;
  sequence: number;
  temperature_c: number;
  humidity_percent: number;
  pressure_hpa: number;
  actual_rpm: number;
  target_rpm: number;
  current_ma: number;
  motor_temp_c: number;
  accel_x_mg: number;
  accel_y_mg: number;
  accel_z_mg: number;
  cpu_load: number;
  free_heap: number;
}

interface Alarm {
  code: number;
  severity: string;
  message: string;
  timestamp: number;
}

export default function App() {
  const [connected, setConnected] = useState<boolean>(false);
  const [telemetry, setTelemetry] = useState<any>(null);
  const [history, setHistory] = useState<TelemetryPoint[]>([]);
  const [alarms, setAlarms] = useState<Alarm[]>([]);
  const [packets, setPackets] = useState<any[]>([]);
  const [targetRpmInput, setTargetRpmInput] = useState<number>(1800);
  const [otaFile, setOtaFile] = useState<File | null>(null);
  const [otaVersion, setOtaVersion] = useState<string>("v1.5.0");
  const [otaStatus, setOtaStatus] = useState<string>("");
  const [selectedTab, setSelectedTab] = useState<'dashboard' | 'console' | 'ota'>('dashboard');

  const canvasRef = useRef<HTMLCanvasElement | null>(null);
  const wsRef = useRef<WebSocket | null>(null);

  // WebSocket Connection to Backend
  useEffect(() => {
    let ws: WebSocket;
    let reconnectTimeout: any;

    const connectWs = () => {
      const protocol = window.location.protocol === 'https:' ? 'wss:' : 'ws:';
      const host = window.location.hostname || 'localhost';
      const wsUrl = `${protocol}//${host}:8000/ws/telemetry`;

      ws = new WebSocket(wsUrl);
      wsRef.current = ws;

      ws.onopen = () => {
        setConnected(true);
      };

      ws.onmessage = (event) => {
        try {
          const msg = JSON.parse(event.data);
          if (msg.type === 'TELEMETRY_UPDATE') {
            setTelemetry(msg.data);
            setPackets((prev) => [
              {
                seq: msg.data.sequence,
                ts: msg.data.timestamp_ms,
                type: msg.data.packet_type,
                rpm: msg.data.actuator.actual_rpm,
                temp: msg.data.actuator.motor_temp_c,
                crc: 'PASS'
              },
              ...prev.slice(0, 40)
            ]);

            setHistory((prev) => {
              const updated = [...prev, msg.point];
              return updated.slice(-120); // Keep last 120 points for 60s window
            });
          } else if (msg.type === 'ALARM_TRIGGERED') {
            setAlarms((prev) => [msg.alarm, ...prev.slice(0, 15)]);
          } else if (msg.type === 'SNAPSHOT') {
            setTelemetry(msg.data);
          }
        } catch (e) {
          console.error("WS Parse error", e);
        }
      };

      ws.onclose = () => {
        setConnected(false);
        reconnectTimeout = setTimeout(connectWs, 2000);
      };

      ws.onerror = () => {
        ws.close();
      };
    };

    connectWs();

    // Fetch initial historical alarms
    fetch('http://localhost:8000/api/alarms')
      .then(res => res.json())
      .then(data => setAlarms(data || []))
      .catch(() => {});

    return () => {
      if (ws) ws.close();
      clearTimeout(reconnectTimeout);
    };
  }, []);

  // Multi-Channel Canvas Oscilloscope Waveform Renderer
  useEffect(() => {
    const canvas = canvasRef.current;
    if (!canvas || history.length < 2) return;

    const ctx = canvas.getContext('2d');
    if (!ctx) return;

    const width = canvas.width;
    const height = canvas.height;

    // Clear Canvas
    ctx.fillStyle = '#0f131a';
    ctx.fillRect(0, 0, width, height);

    // Draw Grid lines
    ctx.strokeStyle = '#1a2233';
    ctx.lineWidth = 1;
    for (let x = 0; x < width; x += 40) {
      ctx.beginPath();
      ctx.moveTo(x, 0);
      ctx.lineTo(x, height);
      ctx.stroke();
    }
    for (let y = 0; y < height; y += 30) {
      ctx.beginPath();
      ctx.moveTo(0, y);
      ctx.lineTo(width, y);
      ctx.stroke();
    }

    // Channel 1: Motor RPM (Cyan)
    ctx.strokeStyle = '#00f2fe';
    ctx.lineWidth = 2;
    ctx.beginPath();
    history.forEach((pt, idx) => {
      const x = (idx / (history.length - 1)) * width;
      const normalizedRpm = Math.min(1, pt.actual_rpm / 3600);
      const y = height - (normalizedRpm * (height - 30)) - 15;
      if (idx === 0) ctx.moveTo(x, y);
      else ctx.lineTo(x, y);
    });
    ctx.stroke();

    // Channel 2: Motor Temperature (Amber/Red)
    ctx.strokeStyle = '#ffb300';
    ctx.lineWidth = 1.5;
    ctx.beginPath();
    history.forEach((pt, idx) => {
      const x = (idx / (history.length - 1)) * width;
      const normalizedTemp = Math.min(1, Math.max(0, (pt.motor_temp_c - 20) / 70));
      const y = height - (normalizedTemp * (height - 30)) - 15;
      if (idx === 0) ctx.moveTo(x, y);
      else ctx.lineTo(x, y);
    });
    ctx.stroke();

    // Channel 3: IMU Accel Vibration (Green)
    ctx.strokeStyle = '#00e676';
    ctx.lineWidth = 1;
    ctx.beginPath();
    history.forEach((pt, idx) => {
      const x = (idx / (history.length - 1)) * width;
      const vib = Math.abs(pt.accel_x_mg) + Math.abs(pt.accel_y_mg);
      const normalizedVib = Math.min(1, vib / 600);
      const y = height - (normalizedVib * (height / 2)) - 10;
      if (idx === 0) ctx.moveTo(x, y);
      else ctx.lineTo(x, y);
    });
    ctx.stroke();

  }, [history]);

  // Dispatch Command to Backend
  const sendCommand = async (cmd: string, val = 0, faultType = "") => {
    try {
      await fetch('http://localhost:8000/api/commands/0x1042', {
        method: 'POST',
        headers: { 'Content-Type': 'application/json' },
        body: JSON.stringify({ command: cmd, value: val, fault_type: faultType })
      });
    } catch (err) {
      console.error("Command error", err);
    }
  };

  // Upload OTA Firmware
  const handleOtaUpload = async (e: React.FormEvent) => {
    e.preventDefault();
    if (!otaFile) return;
    setOtaStatus("Uploading and validating CRC32...");

    const formData = new FormData();
    formData.append("file", otaFile);
    formData.append("version", otaVersion);

    try {
      const res = await fetch('http://localhost:8000/api/ota/upload', {
        method: 'POST',
        body: formData
      });
      const data = await res.json();
      if (data.status === 'success') {
        setOtaStatus(`Staged successfully: CRC32=${data.firmware.crc32}, SHA256=${data.firmware.sha256.substring(0, 12)}...`);
      } else {
        setOtaStatus("Upload failed.");
      }
    } catch (err) {
      setOtaStatus("Error uploading firmware binary.");
    }
  };

  const actRpm = telemetry?.actuator?.actual_rpm ?? 1800;
  const tgtRpm = telemetry?.actuator?.target_rpm ?? 1800;
  const mTemp = telemetry?.actuator?.motor_temp_c ?? 34;
  const currMa = telemetry?.actuator?.current_ma ?? 120;
  const duty = telemetry?.actuator?.duty_cycle ?? 35;
  const envTemp = telemetry?.env?.temperature_c ?? 24.5;
  const envHum = telemetry?.env?.humidity_percent ?? 50.0;
  const envPress = telemetry?.env?.pressure_hpa ?? 1013.2;
  const cpuLoad = telemetry?.health?.cpu_load_percent ?? 12;
  const freeHeap = telemetry?.health?.free_heap_bytes ?? 48240;
  const vdd = telemetry?.health?.vdd_mv ?? 3300;
  const uptime = telemetry?.health?.uptime_s ?? 0;

  return (
    <div className="min-h-screen bg-[#0b0e14] text-slate-100 flex flex-col font-sans">
      {/* Top Navbar */}
      <header className="border-b border-[#1e2433] bg-[#10141d]/90 backdrop-blur sticky top-0 z-50 px-6 py-3.5 flex items-center justify-between">
        <div className="flex items-center gap-4">
          <div className="w-10 h-10 rounded-lg bg-gradient-to-tr from-cyan-500 to-blue-600 flex items-center justify-center shadow-lg shadow-cyan-500/20">
            <Radio className="w-5 h-5 text-black" />
          </div>
          <div>
            <h1 className="font-bold text-lg tracking-wide flex items-center gap-2">
              <span>OpenEdge-Nexus</span>
              <span className="text-[11px] font-mono uppercase px-2 py-0.5 rounded bg-cyan-950 text-cyan-400 border border-cyan-800/50">
                Embedded RTOS Core
              </span>
            </h1>
            <p className="text-xs text-slate-400">Industrial IoT Edge Telemetry & Digital Twin</p>
          </div>
        </div>

        {/* Navigation Tabs */}
        <div className="flex items-center gap-2 bg-[#171d2b] p-1 rounded-lg border border-[#2b3347]">
          <button 
            onClick={() => setSelectedTab('dashboard')}
            className={`px-3.5 py-1.5 text-xs font-medium rounded-md transition ${selectedTab === 'dashboard' ? 'bg-cyan-500 text-black font-semibold shadow' : 'text-slate-300 hover:text-white'}`}
          >
            Digital Twin
          </button>
          <button 
            onClick={() => setSelectedTab('console')}
            className={`px-3.5 py-1.5 text-xs font-medium rounded-md transition ${selectedTab === 'console' ? 'bg-cyan-500 text-black font-semibold shadow' : 'text-slate-300 hover:text-white'}`}
          >
            Packet Sniffer ({packets.length})
          </button>
          <button 
            onClick={() => setSelectedTab('ota')}
            className={`px-3.5 py-1.5 text-xs font-medium rounded-md transition ${selectedTab === 'ota' ? 'bg-cyan-500 text-black font-semibold shadow' : 'text-slate-300 hover:text-white'}`}
          >
            OTA Manager
          </button>
        </div>

        {/* Live Status Pill */}
        <div className="flex items-center gap-4">
          <div className={`flex items-center gap-2 px-3 py-1.5 rounded-full border text-xs font-mono ${
            connected 
              ? 'bg-emerald-950/60 border-emerald-500/30 text-emerald-400' 
              : 'bg-rose-950/60 border-rose-500/30 text-rose-400'
          }`}>
            <span className={`w-2 h-2 rounded-full ${connected ? 'bg-emerald-400 animate-ping' : 'bg-rose-400'}`}></span>
            <span>{connected ? 'LIVE 5Hz STREAM' : 'DISCONNECTED'}</span>
          </div>
          <div className="text-right text-xs text-slate-400 font-mono hidden md:block">
            <div>NODE: <span className="text-cyan-400">0x1042</span></div>
            <div>UPTIME: {Math.floor(uptime / 60)}m {uptime % 60}s</div>
          </div>
        </div>
      </header>

      {/* Main Content Area */}
      <main className="flex-1 p-6 max-w-7xl w-full mx-auto space-y-6">

        {selectedTab === 'dashboard' && (
          <>
            {/* Top Stat Gauges */}
            <div className="grid grid-cols-1 md:grid-cols-2 lg:grid-cols-4 gap-4">
              {/* Motor RPM Card */}
              <div className="bg-[#131824] border border-[#222b3d] rounded-xl p-4 relative overflow-hidden">
                <div className="flex items-center justify-between text-xs text-slate-400 mb-2">
                  <span className="font-semibold uppercase tracking-wider flex items-center gap-1.5">
                    <Gauge className="w-4 h-4 text-cyan-400" /> Motor Velocity
                  </span>
                  <span className="font-mono text-cyan-400">TGT: {tgtRpm} RPM</span>
                </div>
                <div className="flex items-baseline gap-2">
                  <span className="text-3xl font-bold font-mono tracking-tight text-white">{actRpm}</span>
                  <span className="text-xs text-slate-400">RPM</span>
                </div>
                {/* Progress bar */}
                <div className="w-full bg-[#1e2638] h-2 rounded-full mt-3 overflow-hidden">
                  <div 
                    className="h-full bg-gradient-to-r from-cyan-500 to-blue-500 transition-all duration-300"
                    style={{ width: `${Math.min(100, (actRpm / 3600) * 100)}%` }}
                  />
                </div>
                <div className="mt-2 text-[11px] text-slate-400 flex justify-between font-mono">
                  <span>PWM Duty: {duty}%</span>
                  <span>Draw: {currMa} mA</span>
                </div>
              </div>

              {/* Thermal Status Card */}
              <div className={`bg-[#131824] border rounded-xl p-4 relative overflow-hidden transition ${
                mTemp >= 80 ? 'border-red-500/60 bg-red-950/20' : 'border-[#222b3d]'
              }`}>
                <div className="flex items-center justify-between text-xs text-slate-400 mb-2">
                  <span className="font-semibold uppercase tracking-wider flex items-center gap-1.5">
                    <Flame className={`w-4 h-4 ${mTemp >= 80 ? 'text-red-400 animate-bounce' : 'text-amber-400'}`} /> Coil Thermal
                  </span>
                  <span className="font-mono text-amber-400">MAX: 85°C</span>
                </div>
                <div className="flex items-baseline gap-2">
                  <span className={`text-3xl font-bold font-mono tracking-tight ${mTemp >= 80 ? 'text-red-400' : 'text-white'}`}>
                    {mTemp.toFixed(1)}
                  </span>
                  <span className="text-xs text-slate-400">°C</span>
                </div>
                <div className="w-full bg-[#1e2638] h-2 rounded-full mt-3 overflow-hidden">
                  <div 
                    className={`h-full transition-all duration-300 ${mTemp >= 80 ? 'bg-red-500' : 'bg-gradient-to-r from-amber-500 to-orange-500'}`}
                    style={{ width: `${Math.min(100, (mTemp / 90) * 100)}%` }}
                  />
                </div>
                <div className="mt-2 text-[11px] text-slate-400 flex justify-between font-mono">
                  <span>Ambient: {envTemp.toFixed(1)}°C</span>
                  <span>{mTemp >= 80 ? 'CRITICAL WARN' : 'NOMINAL'}</span>
                </div>
              </div>

              {/* Environment Sensor Card */}
              <div className="bg-[#131824] border border-[#222b3d] rounded-xl p-4">
                <div className="flex items-center justify-between text-xs text-slate-400 mb-2">
                  <span className="font-semibold uppercase tracking-wider flex items-center gap-1.5">
                    <Layers className="w-4 h-4 text-emerald-400" /> BME280 Environment
                  </span>
                  <span className="font-mono text-emerald-400">I2C 0x76</span>
                </div>
                <div className="grid grid-cols-2 gap-2 mt-1">
                  <div>
                    <div className="text-[11px] text-slate-400">Humidity</div>
                    <div className="text-lg font-bold font-mono text-white">{envHum.toFixed(1)}%</div>
                  </div>
                  <div>
                    <div className="text-[11px] text-slate-400">Pressure</div>
                    <div className="text-lg font-bold font-mono text-white">{envPress.toFixed(0)} <span className="text-xs">hPa</span></div>
                  </div>
                </div>
                <div className="mt-3 text-[11px] text-slate-400 flex justify-between font-mono border-t border-[#1e2638] pt-2">
                  <span>Sample Rate: 100ms</span>
                  <span className="text-emerald-400">CALIBRATED</span>
                </div>
              </div>

              {/* System MCU Health Card */}
              <div className="bg-[#131824] border border-[#222b3d] rounded-xl p-4">
                <div className="flex items-center justify-between text-xs text-slate-400 mb-2">
                  <span className="font-semibold uppercase tracking-wider flex items-center gap-1.5">
                    <Cpu className="w-4 h-4 text-purple-400" /> Cortex-M4 Health
                  </span>
                  <span className="font-mono text-purple-400">{vdd} mV</span>
                </div>
                <div className="flex items-baseline gap-2">
                  <span className="text-3xl font-bold font-mono tracking-tight text-white">{cpuLoad}</span>
                  <span className="text-xs text-slate-400">% CPU Load</span>
                </div>
                <div className="w-full bg-[#1e2638] h-2 rounded-full mt-3 overflow-hidden">
                  <div 
                    className="h-full bg-gradient-to-r from-purple-500 to-indigo-500 transition-all duration-300"
                    style={{ width: `${Math.min(100, cpuLoad)}%` }}
                  />
                </div>
                <div className="mt-2 text-[11px] text-slate-400 flex justify-between font-mono">
                  <span>Free Heap: {(freeHeap / 1024).toFixed(1)} KB</span>
                  <span className="text-purple-400">FreeRTOS OK</span>
                </div>
              </div>
            </div>

            {/* Central Oscilloscope & Waveform Inspector */}
            <div className="bg-[#131824] border border-[#222b3d] rounded-xl p-5 shadow-xl">
              <div className="flex flex-wrap items-center justify-between gap-4 mb-4">
                <div>
                  <h2 className="text-sm font-bold uppercase tracking-wider text-slate-200 flex items-center gap-2">
                    <Activity className="w-4 h-4 text-cyan-400" /> Real-Time Telemetry Oscilloscope (60s Window)
                  </h2>
                  <p className="text-xs text-slate-400 mt-0.5">High-frequency multi-channel sensor waveform acquisition</p>
                </div>
                {/* Channel Legends */}
                <div className="flex items-center gap-4 text-xs font-mono">
                  <span className="flex items-center gap-1.5 text-cyan-400">
                    <span className="w-3 h-1 bg-cyan-400 rounded-full"></span> CH1: Velocity (RPM)
                  </span>
                  <span className="flex items-center gap-1.5 text-amber-400">
                    <span className="w-3 h-1 bg-amber-400 rounded-full"></span> CH2: Coil Temp (°C)
                  </span>
                  <span className="flex items-center gap-1.5 text-emerald-400">
                    <span className="w-3 h-1 bg-emerald-400 rounded-full"></span> CH3: IMU Vib (mG)
                  </span>
                </div>
              </div>

              {/* Canvas Waveform */}
              <div className="relative rounded-lg overflow-hidden border border-[#20293d] bg-[#0f131a]">
                <canvas 
                  ref={canvasRef} 
                  width={1100} 
                  height={240} 
                  className="w-full h-[240px] block"
                />
              </div>
            </div>

            {/* Actuator Controls & Alarms Dual Section */}
            <div className="grid grid-cols-1 lg:grid-cols-12 gap-6">
              {/* Actuator Remote Control Panel (7 cols) */}
              <div className="lg:col-span-7 bg-[#131824] border border-[#222b3d] rounded-xl p-5 space-y-4">
                <div className="flex items-center justify-between border-b border-[#20283b] pb-3">
                  <h3 className="text-sm font-bold uppercase tracking-wide flex items-center gap-2 text-slate-200">
                    <Zap className="w-4 h-4 text-cyan-400" /> Actuator Bidirectional Control
                  </h3>
                  <span className="text-xs font-mono text-cyan-400">PID CLOSED LOOP</span>
                </div>

                {/* Target RPM Slider */}
                <div>
                  <div className="flex justify-between text-xs text-slate-400 mb-1 font-mono">
                    <span>Commanded Target RPM</span>
                    <span className="text-white font-bold">{targetRpmInput} RPM</span>
                  </div>
                  <input 
                    type="range" 
                    min="0" 
                    max="3600" 
                    step="50"
                    value={targetRpmInput} 
                    onChange={(e) => setTargetRpmInput(Number(e.target.value))}
                    className="w-full h-2 bg-[#1e2638] rounded-lg appearance-none cursor-pointer accent-cyan-400"
                  />
                  <div className="flex gap-2 mt-2">
                    {[0, 1200, 1800, 2400, 3200].map((preset) => (
                      <button
                        key={preset}
                        onClick={() => {
                          setTargetRpmInput(preset);
                          sendCommand('SET_RPM', preset);
                        }}
                        className="flex-1 py-1 text-xs font-mono rounded bg-[#1b2233] hover:bg-[#252e45] text-slate-300 transition"
                      >
                        {preset === 0 ? 'Idle (0)' : `${preset}`}
                      </button>
                    ))}
                    <button
                      onClick={() => sendCommand('SET_RPM', targetRpmInput)}
                      className="px-4 py-1 text-xs font-bold font-mono rounded bg-cyan-500 hover:bg-cyan-400 text-black transition"
                    >
                      Apply
                    </button>
                  </div>
                </div>

                {/* Emergency Stop & Fault Operations */}
                <div className="pt-2 border-t border-[#20283b] space-y-3">
                  <div className="text-xs font-semibold text-slate-400 uppercase tracking-wider">Safety Supervisors</div>
                  <div className="grid grid-cols-2 gap-3">
                    <button
                      onClick={() => sendCommand('EMERGENCY_STOP')}
                      className="py-3 px-4 rounded-lg bg-gradient-to-r from-red-600 to-rose-700 hover:from-red-500 hover:to-rose-600 text-white font-bold text-xs uppercase tracking-wider flex items-center justify-center gap-2 shadow-lg shadow-red-900/30 transition active:scale-95"
                    >
                      <ShieldAlert className="w-4 h-4" /> Emergency Stop
                    </button>
                    <button
                      onClick={() => sendCommand('RESET_FAULTS')}
                      className="py-3 px-4 rounded-lg bg-[#1c2436] hover:bg-[#253047] text-slate-200 font-semibold text-xs uppercase tracking-wider flex items-center justify-center gap-2 border border-[#2c3750] transition active:scale-95"
                    >
                      <RefreshCw className="w-4 h-4 text-cyan-400" /> Reset Faults
                    </button>
                  </div>
                </div>

                {/* Fault Injection Sandbox */}
                <div className="pt-2 border-t border-[#20283b]">
                  <div className="text-xs font-semibold text-slate-400 uppercase tracking-wider mb-2">Fault Injection Sandbox</div>
                  <div className="grid grid-cols-2 gap-3">
                    <button
                      onClick={() => sendCommand('INJECT_FAULT', 0, 'overheat')}
                      className="py-2 px-3 rounded bg-[#201719] hover:bg-[#301f22] text-rose-300 border border-rose-900/50 text-xs font-mono flex items-center justify-center gap-2 transition"
                    >
                      <Flame className="w-3.5 h-3.5" /> Inject Overheat Runaway
                    </button>
                    <button
                      onClick={() => sendCommand('INJECT_FAULT', 0, 'vibration')}
                      className="py-2 px-3 rounded bg-[#1f2017] hover:bg-[#302f1f] text-amber-300 border border-amber-900/50 text-xs font-mono flex items-center justify-center gap-2 transition"
                    >
                      <Activity className="w-3.5 h-3.5" /> Inject Bearing Vibration
                    </button>
                  </div>
                </div>
              </div>

              {/* Edge Alarms & Safety Feed (5 cols) */}
              <div className="lg:col-span-5 bg-[#131824] border border-[#222b3d] rounded-xl p-5 flex flex-col">
                <div className="flex items-center justify-between border-b border-[#20283b] pb-3 mb-3">
                  <h3 className="text-sm font-bold uppercase tracking-wide flex items-center gap-2 text-slate-200">
                    <AlertTriangle className="w-4 h-4 text-amber-400" /> Active Edge Alarms ({alarms.length})
                  </h3>
                  <span className="text-[11px] font-mono text-slate-400">SUPERVISOR</span>
                </div>

                <div className="flex-1 overflow-y-auto max-h-[300px] space-y-2 pr-1">
                  {alarms.length === 0 ? (
                    <div className="h-40 flex flex-col items-center justify-center text-slate-500 text-xs gap-2">
                      <CheckCircle className="w-8 h-8 text-emerald-500/40" />
                      <span>All systems operating nominal</span>
                    </div>
                  ) : (
                    alarms.map((alarm, i) => (
                      <div 
                        key={i} 
                        className={`p-3 rounded-lg border text-xs font-mono ${
                          alarm.severity === 'CRITICAL'
                            ? 'bg-red-950/40 border-red-800/60 text-red-200'
                            : 'bg-amber-950/40 border-amber-800/60 text-amber-200'
                        }`}
                      >
                        <div className="flex items-center justify-between font-bold mb-1">
                          <span className="flex items-center gap-1.5">
                            <span className={`w-1.5 h-1.5 rounded-full ${alarm.severity === 'CRITICAL' ? 'bg-red-400 animate-ping' : 'bg-amber-400'}`}></span>
                            [{alarm.severity}] CODE {alarm.code}
                          </span>
                          <span className="text-[10px] text-slate-400">{new Date(alarm.timestamp * 1000).toLocaleTimeString()}</span>
                        </div>
                        <p className="text-[11px] leading-relaxed opacity-90">{alarm.message}</p>
                      </div>
                    ))
                  )}
                </div>
              </div>
            </div>
          </>
        )}

        {/* Tab: Binary Packet Sniffer / Serial Console */}
        {selectedTab === 'console' && (
          <div className="bg-[#131824] border border-[#222b3d] rounded-xl p-5 space-y-4">
            <div className="flex items-center justify-between border-b border-[#20283b] pb-3">
              <div>
                <h2 className="text-sm font-bold uppercase tracking-wider text-slate-200 flex items-center gap-2">
                  <Terminal className="w-4 h-4 text-cyan-400" /> COBS Binary Packet Inspector
                </h2>
                <p className="text-xs text-slate-400">Live framed serial packets decoded with IEEE 802.3 CRC32 verification</p>
              </div>
              <button 
                onClick={() => setPackets([])}
                className="px-3 py-1 text-xs font-mono rounded bg-[#1b2233] hover:bg-[#252e45] text-slate-300"
              >
                Clear Log
              </button>
            </div>

            <div className="bg-[#0c0f14] border border-[#1e2433] rounded-lg p-3 font-mono text-xs max-h-[500px] overflow-y-auto">
              <table className="w-full text-left">
                <thead className="text-slate-400 border-b border-[#1e2433] pb-2">
                  <tr>
                    <th className="py-1">SEQ</th>
                    <th>TIMESTAMP</th>
                    <th>TYPE</th>
                    <th>ACTUAL RPM</th>
                    <th>COIL TEMP</th>
                    <th>CRC32</th>
                  </tr>
                </thead>
                <tbody className="divide-y divide-[#171d2b]">
                  {packets.map((pkt, idx) => (
                    <tr key={idx} className="hover:bg-[#141a24] transition">
                      <td className="py-1.5 text-cyan-400">#{pkt.seq}</td>
                      <td className="text-slate-400">{pkt.ts} ms</td>
                      <td className="text-purple-400 font-semibold">{pkt.type}</td>
                      <td className="text-white">{pkt.rpm} RPM</td>
                      <td className="text-amber-400">{pkt.temp}°C</td>
                      <td>
                        <span className="px-1.5 py-0.5 rounded bg-emerald-950 text-emerald-400 text-[10px] border border-emerald-800/40">
                          {pkt.crc}
                        </span>
                      </td>
                    </tr>
                  ))}
                </tbody>
              </table>
            </div>
          </div>
        )}

        {/* Tab: OTA Firmware Deployment Manager */}
        {selectedTab === 'ota' && (
          <div className="bg-[#131824] border border-[#222b3d] rounded-xl p-5 space-y-6 max-w-2xl mx-auto">
            <div className="border-b border-[#20283b] pb-3">
              <h2 className="text-sm font-bold uppercase tracking-wider text-slate-200 flex items-center gap-2">
                <UploadCloud className="w-4 h-4 text-cyan-400" /> Dual-Bank OTA Firmware Deployment
              </h2>
              <p className="text-xs text-slate-400 mt-1">
                Upload signed binary image for staging in secondary flash partition (Bank 1 Slot: 0x00080000).
              </p>
            </div>

            <form onSubmit={handleOtaUpload} className="space-y-4">
              <div>
                <label className="block text-xs font-semibold text-slate-400 mb-1">Target Version Tag</label>
                <input 
                  type="text" 
                  value={otaVersion} 
                  onChange={(e) => setOtaVersion(e.target.value)}
                  className="w-full bg-[#0c0f14] border border-[#222b3d] rounded-lg px-3 py-2 text-xs font-mono text-white focus:outline-none focus:border-cyan-500"
                />
              </div>

              <div>
                <label className="block text-xs font-semibold text-slate-400 mb-1">Firmware Binary (.bin)</label>
                <div className="border-2 border-dashed border-[#222b3d] hover:border-cyan-500/50 rounded-lg p-6 text-center cursor-pointer bg-[#0e121a]">
                  <input 
                    type="file" 
                    onChange={(e) => setOtaFile(e.target.files?.[0] || null)}
                    className="w-full text-xs text-slate-400 file:mr-4 file:py-2 file:px-4 file:rounded-md file:border-0 file:text-xs file:font-semibold file:bg-cyan-500 file:text-black hover:file:bg-cyan-400"
                  />
                  {otaFile && (
                    <div className="mt-2 text-xs font-mono text-cyan-400">
                      Selected: {otaFile.name} ({(otaFile.size / 1024).toFixed(1)} KB)
                    </div>
                  )}
                </div>
              </div>

              <button
                type="submit"
                className="w-full py-2.5 rounded-lg bg-cyan-500 hover:bg-cyan-400 text-black font-bold text-xs uppercase tracking-wider transition"
              >
                Upload & Verify Dual-Bank Image
              </button>
            </form>

            {otaStatus && (
              <div className="p-3 rounded-lg bg-[#0c0f14] border border-cyan-900/40 text-xs font-mono text-cyan-300">
                {otaStatus}
              </div>
            )}
          </div>
        )}

      </main>

      {/* Footer */}
      <footer className="border-t border-[#1e2433] py-3 px-6 text-center text-xs text-slate-500 font-mono">
        OpenEdge-Nexus Platform • Full-Stack Embedded System Architecture • FreeRTOS HAL • COBS Framing • React 18
      </footer>
    </div>
  );
}
