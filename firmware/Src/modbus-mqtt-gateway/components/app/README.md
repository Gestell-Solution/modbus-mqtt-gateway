# 🧠 APP

Application layer: gateway behavior and Modbus protocol logic.

[⬅ Back to main README](../../../../../README.md) · [Firmware](../../../../README.md) · [Project](../../README.md)

---

## 📑 Table of Contents

- [🧠 APP](#-app)
  - [📑 Table of Contents](#-table-of-contents)
  - [🎯 Responsibility](#-responsibility)
  - [🧩 Modules](#-modules)
  - [📏 Rules](#-rules)
  - [🧪 Testability](#-testability)

---

## 🎯 Responsibility

APP decides **what** the gateway does: which registers to poll, how to validate and scale data, when to retry, what to publish, and what to buffer. It contains all protocol logic and is written to run on the PC for unit tests.

---

## 🧩 Modules

| Module | Responsibility |
|---|---|
| `app_modbus_crc` | CRC calculation and verification |
| `app_modbus_master` | Request building, response parsing, timeout and retry |
| `app_register_map` | Register definitions and scaling to engineering units |
| `app_gateway` | Polling cycle and communication status |
| `app_publisher` | Payload creation, topic selection, publish rules |
| `app_offline_buffer` | Ring buffer, overflow policy, ordered flush |
| `app_config` | Load, validate and apply configuration |
| `app_health` | Diagnostics counters |

---

## 📏 Rules

| Rule | Detail |
|---|---|
| Depends on | `hal`, `config` |
| ESP-IDF headers | **Never included** |
| Hardware access | Only through HAL interfaces |
| Notifications | Receives HAL events through callbacks or queues |

---

## 🧪 Testability

Because APP never touches ESP-IDF, every module can be built on the PC against HAL mocks. See [firmware/Test/README.md](../../../../Test/README.md).
