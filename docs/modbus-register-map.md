# 🗺️ Modbus Register Map

Template for describing the registers the gateway reads from a slave device.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [Purpose](#-purpose)
- [Serial Settings](#-serial-settings)
- [Register Table Template](#-register-table-template)
- [Data Types](#-data-types)
- [Notes](#-notes)

---

## 🎯 Purpose

Each Modbus device has its own register layout. This document is filled in per device and is the reference for the gateway configuration. The gateway never assumes a layout: it reads only what the map describes.

---

## 🔌 Serial Settings

| Parameter | Value |
|---|---|
| Baud rate | *from device manual* |
| Parity | *from device manual* |
| Stop bits | *from device manual* |
| Data bits | 8 |
| Slave address | *from device manual* |

---

## 📋 Register Table Template

| Measurement | Function | Address | Count | Type | Scale | Unit | Publish field |
|---|---|---|---|---|---|---|---|
| Voltage | Input / Holding | *TBD* | *TBD* | *TBD* | *TBD* | V | `voltage` |
| Current | Input / Holding | *TBD* | *TBD* | *TBD* | *TBD* | A | `current` |
| Active power | Input / Holding | *TBD* | *TBD* | *TBD* | *TBD* | W | `power` |
| Frequency | Input / Holding | *TBD* | *TBD* | *TBD* | *TBD* | Hz | `frequency` |

> ⚠️ Addresses and scaling in this table are intentionally **not filled in**. Copy them from the manual of the actual device and verify against a known reference.

---

## 🔢 Data Types

| Type | Registers | Notes |
|---|---|---|
| 16-bit unsigned or signed | 1 | Apply scale factor |
| 32-bit unsigned, signed or float | 2 | **Word order differs between vendors**, confirm with the device |

---

## 💡 Notes

- Some manuals count addresses from 1 and some from 0. Confirm which convention applies before configuring.
- Poll only the registers that are needed. Contiguous blocks are read in one request where the device allows.
