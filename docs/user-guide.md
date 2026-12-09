# 📖 User Guide

Setup, configuration and troubleshooting for the gateway.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [What You Need](#-what-you-need)
- [Setup Steps](#-setup-steps)
- [Configuration Parameters](#-configuration-parameters)
- [Status Indicators](#-status-indicators)
- [Troubleshooting](#-troubleshooting)

---

## 🧰 What You Need

| Item | Notes |
|---|---|
| Assembled gateway | See [hardware/README.md](../hardware/README.md) |
| Modbus RTU device | With known serial settings and register map |
| Wi-Fi network | 2.4 GHz |
| MQTT broker | See [dashboard/README.md](../dashboard/README.md) |

---

## 🚀 Setup Steps

1. Wire the RS485 bus following [hardware/wiring.md](../hardware/wiring.md) and [installation-safety.md](installation-safety.md).
2. Fill in the [register map](modbus-register-map.md) for your device.
3. Create the local configuration with Wi-Fi and broker details. Do not commit it.
4. Build and flash the firmware as described in [firmware/README.md](../firmware/README.md).
5. Start the broker and open the dashboard.
6. Power the gateway and confirm that telemetry arrives.

---

## ⚙️ Configuration Parameters

| Parameter | Description |
|---|---|
| Wi-Fi SSID and password | Network access |
| Broker address, port, credentials | MQTT connection |
| Device ID | Unique name of this gateway |
| Slave address | Modbus slave to poll |
| Baud rate, parity, stop bits | Must match the slave |
| Poll interval | Time between reads |
| Response timeout | Wait time before a request is considered lost |
| Retry count | Attempts before `comm_error` |
| Register map | Which registers to read and how to scale them |

---

## 💡 Status Indicators

| LED pattern | Meaning |
|---|---|
| Slow blink | Starting or connecting |
| Steady | Online and polling |
| Fast blink | Communication error with the slave |
| Off | No power or firmware not running |

> 💡 The final LED pattern is defined during implementation and may change.

---

## 🛠️ Troubleshooting

| Symptom | Likely cause | Action |
|---|---|---|
| Permanent `comm_error` | Wrong baud, parity, address or swapped A/B | Verify all settings and polarity |
| Random timeouts | Missing termination, noise, long unshielded cable | Check termination, shielding and isolation |
| Values look wrong | Wrong scale, data type or word order | Re-check the register map |
| No data on dashboard | Wi-Fi or broker unreachable | Check network and broker logs |
| Gateway shows offline | Power loss or network loss | Check supply and Wi-Fi coverage |
