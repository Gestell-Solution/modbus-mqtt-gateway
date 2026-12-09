# 🎭 Mocks

Fake implementations of HAL and MCAL interfaces for PC tests.

[⬅ Back to main README](../../../README.md) · [Firmware](../../README.md) · [Test](../README.md)

---

## 🎯 Planned Mocks

| Mock | Simulates |
|---|---|
| `mock_hal_rs485` | A Modbus slave: valid replies, delayed replies, no reply, corrupted frames, exception replies |
| `mock_hal_mqtt` | A broker: connected, disconnected, publish failure |
| `mock_hal_network` | Wi-Fi up and down events |
| `mock_hal_storage` | Configuration storage |
| `mock_clock` | Controlled time for timeout and backoff tests |

---

## 💡 Notes

Mocks must record calls so tests can assert on what was sent and published.
