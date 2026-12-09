# 🎬 Demo Script

Step-by-step script for presenting the gateway to customers.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [Goal](#-goal)
- [Setup Before the Demo](#-setup-before-the-demo)
- [Scenario](#-scenario)
- [Talking Points](#-talking-points)
- [Recording Tips](#-recording-tips)

---

## 🎯 Goal

Show that the gateway makes a Modbus RTU device visible on a dashboard, detects communication loss, and recovers by itself.

---

## 🧰 Setup Before the Demo

| Item | Check |
|---|---|
| Modbus meter | Powered and responding |
| Gateway | Flashed, configured, on the same Wi-Fi as the laptop |
| Broker and dashboard | Running on the laptop |
| RS485 cable | Easy to disconnect and reconnect on camera |

> ⚠️ The meter should be powered from a safe, enclosed demo setup. Do not demonstrate on exposed mains terminals.

---

## 🎞️ Scenario

| Step | Action | What the audience sees |
|---|---|---|
| 1 | Power the gateway | Status becomes online |
| 2 | Show the meter display | Reference values |
| 3 | Show the dashboard | Same values arriving |
| 4 | Disconnect the RS485 cable | Dashboard shows **Communication Error** |
| 5 | Wait a few polling cycles | Error stays visible, gateway still connected to MQTT |
| 6 | Reconnect the RS485 cable | Status returns to online |
| 7 | Show values again | Reading resumed without a reboot |

---

## 🗣️ Talking Points

- One small device makes legacy RS485 equipment visible to modern monitoring.
- Errors are explicit: the dashboard never silently shows stale values as live.
- Slave address, baud rate and register map are configurable per site.
- Gestell customizes the firmware and the integration with the customer's platform.

> ⚠️ If the dashboard uses placeholder numbers, label them as **sample data**. Do not state accuracy or reliability figures that have not been measured.

---

## 🎥 Recording Tips

- Frame the meter, the cable and the dashboard in the same shot where possible.
- Keep the disconnect and reconnect moments clearly visible.
- Record the dashboard at a readable zoom level.
