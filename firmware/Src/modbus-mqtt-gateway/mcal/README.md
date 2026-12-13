# 🔩 MCAL

Microcontroller Abstraction Layer: thin wrappers over ESP-IDF drivers.

[⬅ Back to main README](../../../../../README.md) · [Firmware](../../../../README.md) · [Project](../../README.md)

---

## 📑 Table of Contents

- [🔩 MCAL](#-mcal)
  - [📑 Table of Contents](#-table-of-contents)
  - [🎯 Responsibility](#-responsibility)
  - [🧩 Modules](#-modules)
  - [📏 Rules](#-rules)

---

## 🎯 Responsibility

MCAL is the only layer allowed to include ESP-IDF peripheral headers for UART, GPIO, NVS and timers. It exposes a small, stable interface upward and hides driver details.

---

## 🧩 Modules

| Module | Wraps | Provides |
|---|---|---|
| `mcal_uart` | UART driver | Init, write, read with timeout, flush |
| `mcal_gpio` | GPIO | Pin mode and level control |
| `mcal_nvs` | Non-volatile storage | Read and write configuration values |
| `mcal_timer` | Timers | Periodic and one-shot timing |

---

## 📏 Rules

| Rule | Detail |
|---|---|
| Depends on | ESP-IDF only |
| No protocol knowledge | MCAL knows nothing about Modbus or MQTT |
| Pins | Received from `config` through the caller, never hard-coded |
