# 🧪 Test

Test structure for the firmware.

[⬅ Back to main README](../../README.md) · [Firmware](../README.md)

---

## 📑 Table of Contents

- [Strategy](#-strategy)
- [Folders](#-folders)
- [Rules](#-rules)

---

## 🎯 Strategy

Most logic is tested on the **PC** with the Unity framework, using mocks in place of hardware. Hardware behavior is then verified on the real ESP32.

---

## 📂 Folders

| Folder | Purpose | Runs on |
|---|---|---|
| [unit](unit/README.md) | Unity tests for APP modules | PC |
| [mocks](mocks/README.md) | Fake HAL and MCAL implementations | PC |
| [on_target](on_target/README.md) | Tests that need the ESP32 and real peripherals | ESP32 |

---

## 📏 Rules

- A test is added with every protocol or buffering change.
- Test results that support a claim are recorded in [../../docs/testing-plan.md](../../docs/testing-plan.md).
