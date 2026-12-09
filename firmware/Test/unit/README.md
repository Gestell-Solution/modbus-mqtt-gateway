# 🔬 Unit Tests

Unity tests for APP modules, executed on the PC.

[⬅ Back to main README](../../../README.md) · [Firmware](../../README.md) · [Test](../README.md)

---

## 🎯 Planned Test Groups

| Group | Verifies |
|---|---|
| CRC | Valid and altered frames |
| Master | Request layout, response parsing, exceptions |
| Retry | Retry count, timeout and final failure |
| Register map | Scaling, data types, word order |
| Offline buffer | Order, overflow policy, drop counter |
| Config | Validation of ranges |

---

## 📏 Rules

- Tests depend only on APP sources and mocks.
- No ESP-IDF headers are included.
- Build output goes to a folder excluded by `.gitignore`.
