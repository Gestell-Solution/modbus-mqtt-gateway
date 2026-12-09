# 🧾 Bill of Materials

Components for the prototype gateway and demo setup.

[⬅ Back to main README](../README.md) · [Hardware](README.md)

---

## 📑 Table of Contents

- [Core Components](#-core-components)
- [Demo Setup](#-demo-setup)
- [Industrial Additions](#-industrial-additions)

---

## 🧩 Core Components

| Qty | Component | Purpose | Notes |
|---|---|---|---|
| 1 | ESP32 DevKit | Main controller | Wi-Fi capable |
| 1 | MAX3485 or SP3485 module | RS485 transceiver | 3.3 V logic |
| 1 | Power supply | Circuit power | Suitable for the DevKit |
| 1 | Termination resistor 120 Ω | Bus termination | At the bus ends only |
| – | Jumper wires or screw terminals | Connections | |

---

## 🎬 Demo Setup

| Qty | Component | Purpose |
|---|---|---|
| 1 | Modbus RTU meter | Data source |
| 1 | Wi-Fi router | Network |
| 1 | Laptop | MQTT broker and dashboard |
| 1 | Shielded twisted pair cable | RS485 link |

> ⚠️ Prices and supplier links are intentionally not listed. Add them from current quotes.

---

## 🏭 Industrial Additions

| Component | Purpose |
|---|---|
| Isolated RS485 transceiver or module | Noise and ground potential protection |
| Surge and reverse polarity protection | Robust supply input |
| Enclosure | Mechanical and environmental protection |
| DIN rail power supply | Industrial power |
