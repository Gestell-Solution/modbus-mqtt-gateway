# 💾 Firmware

ESP-IDF firmware for the Modbus-to-MQTT gateway.

[⬅ Back to main README](../README.md)

---

## 📑 Table of Contents

- [💾 Firmware](#-firmware)
  - [📑 Table of Contents](#-table-of-contents)
  - [📌 Overview](#-overview)
  - [🧱 Layered Architecture](#-layered-architecture)
  - [📂 Folder Structure](#-folder-structure)
  - [📏 Dependency Rules](#-dependency-rules)
  - [🔨 Build and Flash](#-build-and-flash)
  - [🔑 Local Configuration](#-local-configuration)
  - [🧪 Testing](#-testing)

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
| main | 	[main](Src/modbus-mqtt-gateway/main/README.md) | Startup and wiring |
| config | [config](Src/modbus-mqtt-gateway/config/README.md) | Pins and constants |
| APP | [app](Src/modbus-mqtt-gateway/app/README.md) | Modbus master, polling, buffering, publishing |
| HAL | [hal](Src/modbus-mqtt-gateway/hal/README.md) | Hardware abstraction |
| MCAL | [mcal](Src/modbus-mqtt-gateway/mcal/README.md) | Wrappers over ESP-IDF drivers |

---

## 📂 Folder Structure

```
firmware/
├── Src/
│   └── modbus-mqtt-gateway/      ESP-IDF project
│       ├── CMakeLists.txt
│       ├── main/
│       ├── config/
│       ├── mcal/
│       ├── hal/
│       ├── app/
│       └── .devcontainer/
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
| Toolchain | ESP-IDF in the provided dev container, version to be pinned (see note below) |
| Target | ESP32 |
| Steps | Set up ESP-IDF, create local configuration, build, flash, open the serial monitor |

> ⚠️ The dev container currently follows the latest ESP-IDF image. Pin a specific ESP-IDF version and record it here before the first release, so builds stay reproducible.

Project entry: [Src/modbus-mqtt-gateway](Src/modbus-mqtt-gateway/)

---

## 🔑 Local Configuration

Wi-Fi and broker credentials come from a local configuration that is **never committed**. Slave address, baud rate and register map are stored in non-volatile storage and can be changed without rebuilding. See [../docs/user-guide.md](../docs/user-guide.md).

---

## 🧪 Testing

Logic is tested on the PC with Unity and mocks first, then on the target. See [Test/README.md](Test/README.md) and [../docs/testing-plan.md](../docs/testing-plan.md).
