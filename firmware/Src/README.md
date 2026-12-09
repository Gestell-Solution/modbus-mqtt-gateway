# 📁 Src

Production source tree of the firmware, organized as ESP-IDF components.

[⬅ Back to main README](../../README.md) · [Firmware](../README.md)

---

## 📂 Components

| Component | Layer | Details |
|---|---|---|
| `main` | Entry | [main/README.md](main/README.md) |
| `config` | Constants | [config/README.md](config/README.md) |
| `app` | Application | [app/README.md](app/README.md) |
| `hal` | Hardware abstraction | [hal/README.md](hal/README.md) |
| `mcal` | Microcontroller abstraction | [mcal/README.md](mcal/README.md) |

---

## 📏 Rule

Dependencies flow downward only: `main → app → hal → mcal`. See [../README.md](../README.md#-dependency-rules).
