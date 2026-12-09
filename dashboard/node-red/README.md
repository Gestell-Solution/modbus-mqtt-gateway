# 🔴 Node-RED

Flow and dashboard notes for the demo.

[⬅ Back to main README](../../README.md) · [Dashboard](../README.md)

---

## 📑 Table of Contents

- [Purpose](#-purpose)
- [Flow Design](#-flow-design)
- [Files to Add](#-files-to-add)

---

## 🎯 Purpose

Node-RED subscribes to the gateway topics and drives dashboard widgets and alerts.

---

## 🔀 Flow Design

| Stage | Function |
|---|---|
| MQTT in | Subscribe to telemetry, status and diagnostics |
| Parse | Convert JSON payload into fields |
| Widgets | Gauges, charts and status indicator |
| Watchdog | Raise an alert if no telemetry arrives for a set time |
| Alerts | Notify on communication error or offline |

---

## 📁 Files to Add

| File | Description |
|---|---|
| `flows.json` | Exported flow, added after the dashboard is built |

> 💡 Credential files for Node-RED are excluded by `.gitignore`. Export flows without credentials.
