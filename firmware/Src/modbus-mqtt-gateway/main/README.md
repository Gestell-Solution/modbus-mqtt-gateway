# 🚀 main

Entry point of the firmware.

[⬅ Back to main README](../../../../README.md) · [Firmware](../../../README.md) · [Project](../README.md)

---

## 🎯 Responsibility

| Does | Does not |
|---|---|
| Initialize layers in the correct order | Contain business logic |
| Start application tasks | Access drivers directly |
| Wire callbacks between layers | Hold configuration constants |

---

## 🔗 Depends On

`app`, `hal`, `config`

---

## 🔄 Startup Sequence

1. Initialize MCAL services (storage, timers)
2. Initialize HAL modules
3. Load configuration
4. Initialize APP modules
5. Start tasks
