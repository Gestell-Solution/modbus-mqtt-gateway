# 💾 Firmware

ESP-IDF firmware for the Modbus-to-MQTT gateway.

[⬅ Back to main README](../README.md)

---

## 📑 Table of Contents

- [Overview](#-overview)
- [Layered Architecture](#-layered-architecture)
- [Folder Structure](#-folder-structure)
- [Dependency Rules](#-dependency-rules)
- [Build and Flash](#-build-and-flash)
- [Local Configuration](#-local-configuration)
- [Testing](#-testing)

---

## 📌 Overview

The firmware is written in **C** on **ESP-IDF**. It is split into layers, each implemented as an ESP-IDF component, so the build system enforces the architecture.

---

## 🧱 Layered Architecture

```
main → APP → HAL → MCAL → ESP-IDF
```

| Layer | Folder | Responsibility |
|---|---|---|
| main | [Src/main](Src/main/README.md) | Startup and wiring |
| config | [Src/config](Src/config/README.md) | Pins and constants |
| APP | [Src/app](Src/app/README.md) | Modbus master, polling, buffering, publishing |
| HAL | [Src/hal](Src/hal/README.md) | Hardware abstraction |
| MCAL | [Src/mcal](Src/mcal/README.md) | Wrappers over ESP-IDF drivers |

---

## 📂 Folder Structure

```
firmware/
├── Src/
│   ├── main/
│   ├── config/
│   ├── app/
│   ├── hal/
│   └── mcal/
└── Test/
    ├── unit/
    ├── mocks/
    └── on_target/
```

---

## 📏 Dependency Rules

| Rule | Detail |
|---|---|
| Direction | Each layer depends only on the layer directly below |
| APP isolation | APP does not include any ESP-IDF header |
| Upward notification | Callbacks or queues, never direct calls upward |
| Pins | Defined only in `config` |
| Secrets | Never in source, kept in local configuration excluded by `.gitignore` |

---

## 🔨 Build and Flash

| Item | Requirement |
|---|---|
| Toolchain | ESP-IDF, a version supported by the target ESP32 |
| Target | ESP32 |
| Steps | Set up ESP-IDF, create local configuration, build, flash, open the serial monitor |

> 💡 Exact ESP-IDF version and build commands are recorded here when the first buildable project is added.

---

## 🔑 Local Configuration

Wi-Fi and broker credentials come from a local configuration that is **never committed**. Slave address, baud rate and register map are stored in non-volatile storage and can be changed without rebuilding. See [../docs/user-guide.md](../docs/user-guide.md).

---

## 🧪 Testing

Logic is tested on the PC with Unity and mocks first, then on the target. See [Test/README.md](Test/README.md) and [../docs/testing-plan.md](../docs/testing-plan.md).
