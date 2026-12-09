# 🐙 GitHub Repository Settings

Recommended name, description, topics and settings for the repository.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [Identity](#-identity)
- [Topics](#-topics)
- [Visibility and Access](#-visibility-and-access)
- [Branch Protection](#-branch-protection)
- [Labels](#-labels)
- [Release Convention](#-release-convention)
- [First Push Checklist](#-first-push-checklist)

---

## 🏷️ Identity

| Field | Value |
|---|---|
| Repository name | `gestell-modbus-mqtt-gateway` |
| Short description | ESP32 industrial gateway: Modbus RTU (RS485) to MQTT over Wi-Fi, built on ESP-IDF with layered MCAL/HAL/APP firmware. |
| Website | Gestell website, if available |
| Default branch | `main` |

---

## 🔖 Topics

`esp32` · `esp-idf` · `modbus` · `modbus-rtu` · `rs485` · `mqtt` · `industrial-iot` · `iiot` · `gateway` · `embedded-systems` · `node-red` · `energy-meter` · `firmware` · `gestell`

---

## 🔐 Visibility and Access

| Setting | Recommendation |
|---|---|
| Visibility | **Private** while the project is proprietary |
| Issues | Enabled |
| Wiki | Disabled, documentation lives in `docs/` |
| Projects | Optional |
| Discussions | Disabled |

---

## 🌿 Branch Protection

| Rule for `main` | Setting |
|---|---|
| Require pull request before merging | Yes |
| Required approvals | 1 |
| Require status checks | When CI exists |
| Block force pushes | Yes |
| Restrict deletion | Yes |

---

## 🏷️ Labels

| Label | Use |
|---|---|
| `bug` | Defect |
| `enhancement` | New feature |
| `firmware` | Firmware work |
| `hardware` | Schematic, wiring, BOM |
| `dashboard` | Broker and Node-RED |
| `docs` | Documentation |
| `testing` | Tests and results |
| `safety` | Electrical or installation safety |
| `customer-request` | Requirement from a customer |

---

## 📦 Release Convention

| Item | Rule |
|---|---|
| Versioning | Semantic Versioning |
| Tags | `v0.1.0` style |
| Release notes | Copied from `CHANGELOG.md` |
| Attachments | Firmware binary and checksum, only for tested releases |

---

## ✅ First Push Checklist

- [ ] `.gitignore` is in place before the first commit
- [ ] No Wi-Fi password, broker credential or key is in any file
- [ ] `LICENSE` shows Gestell proprietary terms
- [ ] Description and topics are set
- [ ] Branch protection is enabled
- [ ] Issue and PR templates appear in the GitHub UI
