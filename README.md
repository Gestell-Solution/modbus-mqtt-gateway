<div align="center">

# 🏭 Industrial Modbus-to-MQTT Gateway

### ESP32 gateway that brings Modbus RTU / RS485 field devices to MQTT dashboards

![Platform](https://img.shields.io/badge/Platform-ESP32-blue)
![Framework](https://img.shields.io/badge/Framework-ESP--IDF-red)
![Protocol](https://img.shields.io/badge/Field%20Bus-Modbus%20RTU-orange)
![Transport](https://img.shields.io/badge/Cloud-MQTT-green)
![Status](https://img.shields.io/badge/Status-Prototype%20Core-yellow)
![License](https://img.shields.io/badge/License-Proprietary-lightgrey)

**Developed by Gestell — Professional Embedded Solutions**

</div>

---

## 📑 Table of Contents

- [Overview](#-overview)
- [Business Case](#-business-case)
- [System Architecture](#-system-architecture)
- [Key Features](#-key-features)
- [Hardware](#-hardware)
- [Firmware Architecture](#-firmware-architecture)
- [MQTT Data Model](#-mqtt-data-model)
- [Demo Scenario](#-demo-scenario)
- [Project Structure](#-project-structure)
- [Scope and Limitations](#-scope-and-limitations)
- [Target Customers](#-target-customers)
- [Documentation Index](#-documentation-index)
- [Team](#-team)
- [License](#-license)

---

## 📌 Overview

Many factories run equipment that speaks **Modbus RTU over RS485**: energy meters, PLCs, sensors and drives. The data exists, but it is not available on a central dashboard.

This project is a small gateway built on **ESP32**. It acts as a **Modbus RTU master** on the RS485 side, reads configured registers, and publishes the values as **MQTT** messages over Wi-Fi to a broker, Node-RED, or any monitoring platform.

> 💡 This repository is the **core** of a gateway product. It is a base that Gestell customizes per customer, not a finished certified product.

---

## 💼 Business Case

| Problem | Solution |
|---|---|
| Field devices are isolated on RS485 | Gateway exposes their data over MQTT |
| No central visibility or alerts | Dashboard, monitoring and alarm rules on the broker side |
| Communication failures go unnoticed | Explicit error status and online/offline reporting |
| Every site has different devices | Configurable slave address, baud rate and register map |

---

## 🏗️ System Architecture

```
┌─────────────────────────────────────┐
│        Industrial Equipment         │
│   Energy Meter / PLC / Sensor       │
└──────────────────┬──────────────────┘
                   │  RS485 – Modbus RTU
┌──────────────────▼──────────────────┐
│            ESP32 Gateway            │
│  Modbus Master + Error Handling     │
│  Offline Buffer + Wi-Fi Manager     │
└──────────────────┬──────────────────┘
                   │  MQTT over Wi-Fi
┌──────────────────▼──────────────────┐
│     MQTT Broker / Node-RED          │
└──────────────────┬──────────────────┘
                   │
┌──────────────────▼──────────────────┐
│ Dashboard + Monitoring + Alerts     │
└─────────────────────────────────────┘
```

See [docs/architecture.md](docs/architecture.md) for the detailed design.

---

## ✨ Key Features

| Feature | Description |
|---|---|
| 🔌 Modbus RTU Master | Reads Holding Registers and Input Registers |
| ✅ CRC Validation | Corrupted frames are rejected |
| ⏱️ Timeout Handling | Missing responses are detected and reported |
| 🔁 Retry Mechanism | Configurable retry count before declaring a fault |
| 📡 MQTT Publisher | Periodic telemetry plus status and last-will messages |
| 📶 Wi-Fi Reconnection | Automatic recovery without a reboot |
| 💾 Offline Buffering | Readings are stored while the broker is unreachable |
| ⚙️ Configuration | Slave address, baud rate, parity, poll interval and register map |

---

## 🔧 Hardware

| Component | Purpose |
|---|---|
| ESP32 DevKit | Main controller |
| MAX3485 or SP3485 | RS485 transceiver |
| Modbus RTU meter | Data source |
| Power supply | Circuit power |
| Wi-Fi router | Network connection |
| Laptop | MQTT broker and dashboard |

> ⚠️ **Industrial use:** an **electrically isolated RS485** interface is strongly recommended for real installations, especially in electrically noisy environments.

Details: [hardware/README.md](hardware/README.md)

---

## 🧱 Firmware Architecture

The firmware is written in **C on ESP-IDF** and organized in strict layers. Each layer is an ESP-IDF component that declares what it may depend on, so the build system blocks layer violations.

```
main → APP → HAL → MCAL → ESP-IDF
```

| Layer | Responsibility |
|---|---|
| **main** | Startup and wiring of layers only |
| **APP** | Modbus master logic, polling, buffering, publishing rules, configuration |
| **HAL** | Hardware abstraction: RS485 port, Wi-Fi, MQTT client, storage, LED |
| **MCAL** | Thin wrappers over ESP-IDF drivers: UART, GPIO, NVS, timers |
| **config** | Pin assignments and build-time constants only |

> 💡 The APP layer does not include anything from ESP-IDF. Lower layers notify upper layers through callbacks or queues.

Details: [firmware/README.md](firmware/README.md)

---

## 📨 MQTT Data Model

Each reading is published as a JSON message that carries these fields:

| Field | Meaning |
|---|---|
| `device_id` | Unique gateway identifier |
| `voltage` | Line voltage in volts |
| `current` | Current in amperes |
| `power` | Active power in watts |
| `frequency` | Line frequency in hertz |
| `status` | `online`, `comm_error` or `offline` |

Topic layout, QoS, retained messages and the last-will design: [docs/mqtt-topics.md](docs/mqtt-topics.md)

---

## 🎬 Demo Scenario

1. The gateway reads data from a Modbus meter.
2. Values appear on the dashboard.
3. RS485 is physically disconnected.
4. The dashboard shows a **Communication Error**.
5. RS485 is reconnected.
6. The gateway resumes reading automatically.

Full script: [docs/demo-script.md](docs/demo-script.md)

> ⚠️ Any numbers shown in a demo dashboard are **illustrative sample values** unless stated otherwise.

---

## 📂 Project Structure

```
modbus-mqtt-gateway/
├── README.md
├── LICENSE
├── CHANGELOG.md
├── .gitignore
├── .gitattributes
├── .editorconfig
├── .github/          Issue and PR templates
├── firmware/         ESP-IDF project (Src + Test)
├── dashboard/        Broker and Node-RED setup notes
├── hardware/         BOM and wiring
└── docs/             Architecture, MQTT, testing, safety, guides
```

---

## 🎯 Scope and Limitations

**Inside the core:**
- Modbus RTU master over RS485
- MQTT publishing with reconnection and offline buffering
- Configurable register map and serial parameters

**Outside the core (customer-specific work):**
- Not a full SCADA or OEE system
- No claim of measurement accuracy: values are only as accurate as the connected meter
- No security hardening or certification (CE, EMC, safety) is included
- Not tested against every Modbus device on the market

> ⚠️ Performance and reliability figures are published only after real testing. See [docs/testing-plan.md](docs/testing-plan.md).

---

## 👥 Target Customers

- Factories
- Automation companies
- Industrial IoT companies
- Production line maintenance companies
- Vendors of energy meters and industrial controllers

**Gestell service:** custom gateway firmware development, integration with the customer's equipment, and connection to the customer's monitoring platform.

---

## 📚 Documentation Index

| Document | Description |
|---|---|
| [docs/architecture.md](docs/architecture.md) | System and firmware design |
| [docs/mqtt-topics.md](docs/mqtt-topics.md) | Topics, payloads, QoS |
| [docs/modbus-register-map.md](docs/modbus-register-map.md) | Register map template |
| [docs/testing-plan.md](docs/testing-plan.md) | Unit, integration and field tests |
| [docs/installation-safety.md](docs/installation-safety.md) | Wiring and safety notes |
| [docs/user-guide.md](docs/user-guide.md) | Setup and operation |
| [docs/demo-script.md](docs/demo-script.md) | Demo steps |
| [docs/roadmap.md](docs/roadmap.md) | Planned work |
| [docs/repo-settings.md](docs/repo-settings.md) | GitHub repository settings |

---

## 👤 Team

| Name | Role |
|---|---|
| Hesham | Embedded Systems Engineer, Gestell |

---

## 📄 License

Proprietary. © 2026 Gestell. All rights reserved. See [LICENSE](LICENSE).
