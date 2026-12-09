# 📝 Changelog

All notable changes to this project are documented here.
The format follows [Keep a Changelog](https://keepachangelog.com/) and the project uses [Semantic Versioning](https://semver.org/).

[⬅ Back to main README](README.md)

---

## [Unreleased]

### Added
- Initial repository structure: firmware, dashboard, hardware, docs, GitHub templates.
- Layered firmware architecture plan: MCAL, HAL, APP on ESP-IDF.
- Documentation set: architecture, MQTT topics, register map, testing plan, installation safety, user guide, demo script, roadmap.

---

## [0.1.0] - Planned

### Goals
- Modbus RTU master reading Holding and Input Registers.
- CRC validation, timeout handling and retry.
- MQTT publishing with Wi-Fi reconnection.
- Offline buffering.
- Configurable slave address and baud rate.
