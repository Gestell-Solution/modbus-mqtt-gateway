# 🏗️ Architecture

System and firmware design of the Modbus-to-MQTT gateway.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [System Overview](#-system-overview)
- [Data Flow](#-data-flow)
- [Firmware Layers](#-firmware-layers)
- [Runtime Tasks](#-runtime-tasks)
- [Connection State Machine](#-connection-state-machine)
- [Error Handling](#-error-handling)
- [Offline Buffering](#-offline-buffering)
- [Design Decisions](#-design-decisions)

---

## 🌐 System Overview

```
┌────────────────────┐   RS485    ┌──────────────────┐   Wi-Fi   ┌───────────────┐
│ Modbus RTU Device  │◄──────────►│  ESP32 Gateway   │──────────►│  MQTT Broker  │
│ (Meter / PLC)      │  Modbus    │  (Modbus Master) │   MQTT    │  Node-RED     │
└────────────────────┘            └──────────────────┘           └───────┬───────┘
                                                                         │
                                                                 ┌───────▼───────┐
                                                                 │   Dashboard   │
                                                                 │   and Alerts  │
                                                                 └───────────────┘
```

The gateway is the only active Modbus master on the bus. It polls the slave, converts register values into engineering units, and forwards them to MQTT.

---

## 🔄 Data Flow

| Step | Action | Owner |
|---|---|---|
| 1 | Poll timer fires | APP |
| 2 | Request frame is built with CRC | APP (Modbus master) |
| 3 | Frame is sent through the RS485 port with direction control | HAL / MCAL |
| 4 | Response is received, length and CRC are checked | APP |
| 5 | Registers are scaled using the register map | APP |
| 6 | Reading is published, or stored in the buffer if offline | APP / HAL |
| 7 | Status is updated (online, comm_error, offline) | APP |

---

## 🧱 Firmware Layers

```
┌───────────────────────────────────────┐
│ main        startup and wiring only   │
├───────────────────────────────────────┤
│ APP         Modbus master, polling,   │
│             buffering, publishing,    │
│             configuration manager     │
├───────────────────────────────────────┤
│ HAL         RS485 port, network,      │
│             MQTT client, storage, LED │
├───────────────────────────────────────┤
│ MCAL        UART, GPIO, NVS, timer    │
├───────────────────────────────────────┤
│ ESP-IDF                               │
└───────────────────────────────────────┘
```

| Rule | Enforcement |
|---|---|
| Dependencies only point downward | Each layer is an ESP-IDF component with explicit `REQUIRES` |
| APP never includes ESP-IDF headers | Build fails if a dependency is missing |
| Lower layers notify upper layers through callbacks or queues | Convention reviewed in every pull request |
| Pins and constants live in the `config` component only | Single source of truth |

> 💡 An optional **Service** layer (Wi-Fi, MQTT, web, storage) between HAL and APP is **not decided yet**. See [roadmap.md](roadmap.md).

---

## ⚙️ Runtime Tasks

| Task | Role | Notes |
|---|---|---|
| Modbus task | Polls the slave and handles retries | Owns the RS485 port exclusively |
| Network task | Wi-Fi and MQTT connection supervision | Reports state changes through events |
| Publisher task | Takes readings from a queue and publishes | Falls back to the buffer when offline |
| Housekeeping | Heartbeat, LED, watchdog feed | Low priority |

Tasks exchange data through queues so that no task blocks on another layer's driver.

---

## 🔁 Connection State Machine

| State | Meaning | Next state |
|---|---|---|
| Starting | Boot, configuration loaded | Wi-Fi connecting |
| Wi-Fi connecting | Waiting for network | Broker connecting, or retry with backoff |
| Broker connecting | Wi-Fi up, MQTT not yet connected | Online, or retry |
| Online | Publishing normally | Offline on link loss |
| Offline | Readings are buffered | Online after reconnection and buffer flush |

The Modbus side has its own status: **ok**, **retrying**, **comm_error**. These two state machines are independent. The gateway keeps polling the slave while the broker is down, and keeps reporting while the slave is down.

---

## 🚨 Error Handling

| Condition | Detection | Response |
|---|---|---|
| No response | Timeout | Retry up to the configured count |
| Corrupted frame | CRC mismatch | Discard and retry |
| Modbus exception reply | Exception function code | Log, report, do not retry for illegal address |
| Retries exhausted | Counter | Status becomes `comm_error`, slow-poll recovery mode |
| Wi-Fi lost | Event | Reconnect with backoff, buffer readings |
| Broker lost | Event | Reconnect with backoff, buffer readings |

When communication is restored the gateway returns to normal polling automatically, without a reboot.

---

## 💾 Offline Buffering

| Item | Design |
|---|---|
| Storage | RAM ring buffer; persistent storage is a roadmap item |
| Overflow policy | Oldest reading is dropped first and a counter records the loss |
| Flush | Oldest first, rate-limited so live data is not starved |
| Timestamps | Each buffered reading keeps its original time |

> ⚠️ Buffer capacity and flush rate are **to be measured** during testing. No capacity claim is made here.

---

## 🧭 Design Decisions

| Decision | Reason |
|---|---|
| ESP-IDF in C | Control over drivers, tasks and memory; production friendly |
| Layered components | Testability on the PC and protection against layer violations |
| Gateway as sole master | Standard Modbus RTU single-master topology |
| Configuration through NVS | Slave address, baud rate and register map change without rebuilding |
