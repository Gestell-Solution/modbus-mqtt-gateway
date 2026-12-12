# 🔌 Wiring

Connection tables and bus guidance for the prototype.

[⬅ Back to main README](../README.md) · [Hardware](README.md)

---

## 📑 Table of Contents

- [🔌 Wiring](#-wiring)
  - [📑 Table of Contents](#-table-of-contents)
  - [🔗 ESP32 to RS485 Transceiver](#-esp32-to-rs485-transceiver)
  - [🚌 RS485 Bus](#-rs485-bus)
  - [🔋 Power](#-power)
  - [✅ Checks Before Power-On](#-checks-before-power-on)

---

## 🔗 ESP32 to RS485 Transceiver

| Transceiver pin | Connects to | Notes |
|---|---|---|
| RO (receive output) | ESP32 UART RX | |
| DI (driver input) | ESP32 UART TX | |
| DE and RE (joined) | One ESP32 GPIO | Direction control: high to transmit, low to receive |
| VCC | 3.3 V | |
| GND | GND | |

> 💡 The actual GPIO numbers are defined only in the firmware `config` component. See [config component](../firmware/Src/modbus-mqtt-gateway/components/config/README.md).

---

## 🚌 RS485 Bus

| Gateway side | Meter side |
|---|---|
| A (non-inverting) | A or D+ |
| B (inverting) | B or D- |
| GND reference | Where required by the design |

> ⚠️ **A/B naming differs between vendors.** If there is no communication, swapping the pair is the first thing to check.

| Item | Guidance |
|---|---|
| Termination | 120 Ω across A and B at both bus ends |
| Cable | Shielded twisted pair, shield grounded at one end |
| Topology | Daisy chain |

---

## 🔋 Power

| Source | Use |
|---|---|
| USB | Development |
| Regulated supply | Demo or bench |
| Protected industrial supply | Real installations |

---

## ✅ Checks Before Power-On

- [ ] Transceiver VCC is 3.3 V, not 5 V
- [ ] DE and RE are wired to the direction GPIO
- [ ] A and B are not shorted
- [ ] Termination is present only at the bus ends
- [ ] Meter is in a safe, enclosed demo setup
