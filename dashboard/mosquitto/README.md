# 🦟 Mosquitto Broker

Broker setup notes for local demo and development.

[⬅ Back to main README](../../README.md) · [Dashboard](../README.md)

---

## 📑 Table of Contents

- [Purpose](#-purpose)
- [Recommended Settings](#-recommended-settings)
- [Verification](#-verification)

---

## 🎯 Purpose

Eclipse Mosquitto is a lightweight MQTT broker suitable for the laptop demo. Configuration files can be added to this folder. Password and data files stay local and are excluded by `.gitignore`.

---

## ⚙️ Recommended Settings

| Setting | Demo | Real deployment |
|---|---|---|
| Listener port | Standard MQTT port | Standard or TLS port |
| Anonymous access | Allowed on an isolated demo network only | **Disabled** |
| Authentication | Optional | Required |
| TLS | Not used | Required |
| Persistence | Optional | Enabled for retained messages |

---

## ✅ Verification

1. Start the broker.
2. Subscribe to the gateway topic tree with any MQTT client.
3. Power the gateway and confirm telemetry and status messages arrive.
4. Remove gateway power and confirm the last will message appears.
