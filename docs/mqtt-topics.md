# 📨 MQTT Topics and Payloads

Topic layout and message design for the gateway.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [Topic Tree](#-topic-tree)
- [Telemetry Payload](#-telemetry-payload)
- [Status and Last Will](#-status-and-last-will)
- [QoS and Retain](#-qos-and-retain)
- [Offline Replay](#-offline-replay)
- [Security Notes](#-security-notes)

---

## 🌳 Topic Tree

The base topic uses the device identifier so that many gateways share one broker.

| Topic | Direction | Purpose |
|---|---|---|
| `gestell/<device_id>/telemetry` | Gateway → Broker | Periodic readings |
| `gestell/<device_id>/status` | Gateway → Broker | Online, offline and communication state |
| `gestell/<device_id>/diagnostics` | Gateway → Broker | Counters: retries, CRC errors, timeouts, buffer drops |
| `gestell/<device_id>/config/set` | Broker → Gateway | Remote configuration (roadmap) |

> 💡 The `gestell/` prefix is a default and can be changed per customer.

---

## 📦 Telemetry Payload

Telemetry is a JSON object with these fields:

| Field | Type | Unit | Description |
|---|---|---|---|
| `device_id` | string | – | Unique gateway identifier, for example `gestell_gateway_01` |
| `voltage` | number | V | Line voltage |
| `current` | number | A | Line current |
| `power` | number | W | Active power |
| `frequency` | number | Hz | Line frequency |
| `status` | string | – | `online`, `comm_error` or `offline` |

Optional fields that customers may enable: `timestamp`, `sequence`, `buffered` (true for replayed readings).

> ⚠️ Fields depend on the connected device. The register map decides which values exist. Example values in demos are **illustrative only**.

---

## 🚦 Status and Last Will

| Event | Status message |
|---|---|
| Gateway connects to broker | `online` (retained) |
| Slave stops responding after retries | `comm_error` (retained) |
| Slave responds again | `online` (retained) |
| Gateway disconnects unexpectedly | `offline`, delivered by the broker through the **last will** |

The last will is registered at connect time, so the dashboard learns about a dead gateway even if the gateway could not announce it.

---

## 🎚️ QoS and Retain

| Topic | QoS | Retained | Reason |
|---|---|---|---|
| telemetry | 0 or 1 (configurable) | No | High rate, latest value matters |
| status | 1 | Yes | New dashboards need the current state immediately |
| diagnostics | 0 | No | Informational |

---

## 🔁 Offline Replay

Readings buffered while the broker was unreachable are published after reconnection and marked as buffered, so the dashboard can distinguish history from live values. See [architecture.md](architecture.md#-offline-buffering).

---

## 🔒 Security Notes

- Use broker authentication and TLS in real deployments.
- Never commit broker credentials. They belong in the local configuration that `.gitignore` excludes.
- TLS support is a roadmap item and is **not** part of the first prototype core.
