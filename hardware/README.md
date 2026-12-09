# 🔧 Hardware

Hardware overview for the Modbus-to-MQTT gateway.

[⬅ Back to main README](../README.md)

---

## 📑 Table of Contents

- [Overview](#-overview)
- [Block Diagram](#-block-diagram)
- [Files](#-files)
- [Prototype vs Industrial](#-prototype-vs-industrial)

---

## 📌 Overview

The prototype uses an ESP32 DevKit and an RS485 transceiver module connected to a Modbus RTU meter. It is designed for bench demonstration and firmware development.

---

## 🧩 Block Diagram

```
┌────────────┐   UART    ┌──────────────┐   A/B    ┌────────────────┐
│ ESP32      │──────────►│ RS485        │◄────────►│ Modbus RTU     │
│ DevKit     │ + DE/RE   │ Transceiver  │  bus     │ Meter / PLC    │
└─────┬──────┘           └──────────────┘          └────────────────┘
      │ Wi-Fi
┌─────▼──────┐
│ Router     │──── Laptop (MQTT Broker + Dashboard)
└────────────┘
```

---

## 📂 Files

| File | Description |
|---|---|
| [bom.md](bom.md) | Bill of materials |
| [wiring.md](wiring.md) | Connection tables and bus notes |

---

## 🏭 Prototype vs Industrial

| Aspect | Prototype | Industrial deployment |
|---|---|---|
| RS485 interface | MAX3485 or SP3485 module | **Isolated RS485** |
| Power | USB or bench supply | Protected industrial supply |
| Enclosure | None | Rated enclosure with strain relief |
| Certification | None | Required by the customer's regulations |

> ⚠️ Do not deploy the prototype wiring in a live plant. See [../docs/installation-safety.md](../docs/installation-safety.md).
