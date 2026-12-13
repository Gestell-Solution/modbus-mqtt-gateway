# ⚙️ config

Single source of truth for pins and build-time constants.

[⬅ Back to main README](../../../../../README.md) · [Firmware](../../../../README.md) · [Project](../../README.md)

---

## 🎯 Responsibility

| Item | Examples |
|---|---|
| Pin assignments | RS485 TX, RX, direction pin, status LED |
| Defaults | Poll interval, timeout, retry count, buffer size |
| Limits | Maximum registers per request |

---

## 🔗 Depends On

Nothing. Every other component may depend on `config`.

---

## 🔐 Secrets

Wi-Fi and broker credentials are **not** stored here. They live in a local file excluded by `.gitignore`.

> ⚠️ Changing a pin number happens here and nowhere else.
