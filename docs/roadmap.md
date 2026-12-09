# 🛣️ Roadmap

Planned work for the gateway. Items are intentions, not commitments.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [Phase 1: Core](#-phase-1-core)
- [Phase 2: Robustness](#-phase-2-robustness)
- [Phase 3: Product Features](#-phase-3-product-features)
- [Open Decisions](#-open-decisions)

---

## 🧱 Phase 1: Core

- [ ] Modbus RTU master with Holding and Input Registers
- [ ] CRC validation, timeout and retry
- [ ] MQTT publisher with status and last will
- [ ] Wi-Fi and broker reconnection
- [ ] RAM offline buffer
- [ ] Configurable slave address and baud rate
- [ ] Unit tests on the PC

---

## 🛡️ Phase 2: Robustness

- [ ] Persistent offline buffer in flash
- [ ] Task watchdog and fault recovery
- [ ] Diagnostics counters topic
- [ ] Long-run and fault-injection test results
- [ ] Isolated RS485 hardware revision

---

## 🚀 Phase 3: Product Features

- [ ] Multiple slaves on one bus
- [ ] Remote configuration over MQTT
- [ ] Local web page for provisioning
- [ ] TLS for MQTT
- [ ] OTA firmware update
- [ ] Ethernet variant
- [ ] Modbus TCP side

---

## ❓ Open Decisions

| Decision | Options | Status |
|---|---|---|
| Service layer between HAL and APP | Keep Wi-Fi/MQTT in HAL, or add a Service layer | Not decided |
| Buffer persistence | RAM only, or flash | Not decided |
| Remote configuration format | Topic-based, or file-based | Not decided |
