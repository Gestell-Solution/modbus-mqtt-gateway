# 📊 Dashboard

Broker and monitoring setup used to receive and display gateway data.

[⬅ Back to main README](../README.md)

---

## 📑 Table of Contents

- [Overview](#-overview)
- [Components](#-components)
- [Dashboard Content](#-dashboard-content)
- [Alert Rules](#-alert-rules)
- [Security](#-security)
- [Customer Platforms](#-customer-platforms)

---

## 📌 Overview

For the demo, an MQTT broker and Node-RED run on a laptop. In a customer project the gateway publishes to the customer's own broker and platform instead.

```
Gateway ──MQTT──► Broker ──► Node-RED ──► Dashboard + Alerts
```

---

## 🧩 Components

| Folder | Content |
|---|---|
| [mosquitto/](mosquitto/README.md) | Broker setup notes |
| [node-red/](node-red/README.md) | Flow and dashboard notes |

---

## 🖥️ Dashboard Content

| Widget | Source field |
|---|---|
| Voltage gauge | `voltage` |
| Current gauge | `current` |
| Power gauge and trend | `power` |
| Frequency gauge | `frequency` |
| Connection status | `status` and last will |
| Last update time | Message arrival time |

> ⚠️ Any values shown without a real device connected are **sample data** and must be labeled as such.

---

## 🚨 Alert Rules

| Rule | Trigger |
|---|---|
| Communication error | Status becomes `comm_error` |
| Gateway offline | Last will received, or no telemetry for a set time |
| Out-of-range value | Customer-defined thresholds |

---

## 🔒 Security

- Use broker authentication in any shared network.
- Never commit credential files. `.gitignore` excludes them.
- Use TLS for anything beyond a local demo.

---

## 🤝 Customer Platforms

Gestell integrates the gateway with the customer's platform, for example a company broker, an existing SCADA, or a cloud IoT service. The payload design is in [../docs/mqtt-topics.md](../docs/mqtt-topics.md).
