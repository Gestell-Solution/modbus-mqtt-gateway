# ⚠️ Installation and Safety

Wiring and safety guidance for installing the gateway next to industrial equipment.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [Scope](#-scope)
- [Electrical Safety](#-electrical-safety)
- [RS485 Wiring](#-rs485-wiring)
- [Isolation](#-isolation)
- [Power Supply](#-power-supply)
- [Enclosure and Environment](#-enclosure-and-environment)
- [Network Security](#-network-security)

---

## 🎯 Scope

This document gives general guidance. The prototype is **not certified** (CE, EMC or safety). Any installation in a real plant must be designed and approved by a qualified engineer according to local regulations.

---

## ⚡ Electrical Safety

> ⚠️ Energy meters are connected to mains voltage. Only qualified personnel may work on live equipment.

- De-energize and lock out before touching meter terminals.
- The gateway connects to the **communication terminals only**, never to measurement inputs.
- Keep low-voltage wiring physically separated from mains wiring.

---

## 🔌 RS485 Wiring

| Item | Guidance |
|---|---|
| Cable | Shielded twisted pair |
| Topology | Daisy chain, no star wiring |
| Termination | 120 Ω at both ends of the bus only |
| Biasing | One bias point on the bus, according to the device manuals |
| Polarity | A/B labeling differs between vendors, check each device |
| Shield | Grounded at one end only |
| Common reference | Connect a signal ground reference where the design requires it |

---

## 🛡️ Isolation

An **isolated RS485 interface** is strongly recommended for real installations. It protects the gateway and the equipment from ground potential differences and noise, which are common in factories.

| Setup | Use |
|---|---|
| Non-isolated transceiver (MAX3485, SP3485 module) | Bench demo and development only |
| Isolated RS485 transceiver or module | Real installations |

---

## 🔋 Power Supply

- Use a supply suited to the environment and the load of the ESP32 including Wi-Fi peaks.
- Provide protection against reverse polarity and surges in industrial deployments.
- Power the gateway from a source independent of the measured circuit where possible.

---

## 📦 Enclosure and Environment

- Use an enclosure with an ingress rating suitable for the site.
- Respect the temperature range of every component. The ESP32 module and the transceiver ratings must be checked against the site conditions.
- Provide strain relief on all cables.

---

## 🔒 Network Security

- Place the gateway on a segmented network.
- Use broker authentication and TLS where supported.
- Do not expose the broker directly to the internet.
