# 🧰 HAL

Hardware Abstraction Layer: functional hardware services built on MCAL.

[⬅ Back to main README](../../../../../README.md) · [Firmware](../../../../README.md) · [Project](../../README.md)

---

## 📑 Table of Contents

- [🧰 HAL](#-hal)
  - [📑 Table of Contents](#-table-of-contents)
  - [🎯 Responsibility](#-responsibility)
  - [🧩 Modules](#-modules)
  - [📏 Rules](#-rules)
  - [❓ Open Decision](#-open-decision)

---

## 🎯 Responsibility

HAL presents hardware functions in application terms: send a frame on the RS485 port, connect to Wi-Fi, publish an MQTT message, store a value. It hides direction control timing and connection handling.

---

## 🧩 Modules

| Module | Provides | Built on |
|---|---|---|
| `hal_rs485` | Transmit and receive frames with automatic direction control | `mcal_uart`, `mcal_gpio` |
| `hal_network` | Wi-Fi connect, reconnect with backoff, link events | ESP-IDF networking through MCAL wrapper |
| `hal_mqtt` | Broker connection, publish, last will, connection events | Network module |
| `hal_storage` | Persistent configuration and optional buffer storage | `mcal_nvs` |
| `hal_led` | Status indication patterns | `mcal_gpio`, `mcal_timer` |

---

## 📏 Rules

| Rule | Detail |
|---|---|
| Depends on | `mcal`, `config` |
| Notifies upward | Callbacks or queues for received frames and connection events |
| No Modbus logic | Frame meaning belongs to APP |

---

## ❓ Open Decision

Whether Wi-Fi, MQTT, web and storage should move into a separate **Service** layer between HAL and APP is **not decided**. See [docs/roadmap.md](../../../../../docs/roadmap.md#-open-decisions).
