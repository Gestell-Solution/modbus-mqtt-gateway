# 🧪 Testing Plan

Verification strategy for the gateway firmware and system.

[⬅ Back to main README](../README.md) · [Docs index](README.md)

---

## 📑 Table of Contents

- [Principles](#-principles)
- [Test Levels](#-test-levels)
- [Unit Tests](#-unit-tests)
- [Fault Injection](#-fault-injection)
- [Integration Tests](#-integration-tests)
- [Field Tests](#-field-tests)
- [Results Log](#-results-log)

---

## 📐 Principles

- Logic is tested on the **PC** first using Unity and mocks, then on the target.
- No accuracy, latency, capacity or reliability figure is published until it is measured and recorded here.
- Every defect found on hardware gets a regression test where possible.

---

## 🪜 Test Levels

| Level | Location | Hardware needed |
|---|---|---|
| Unit | `firmware/Test/unit` | No |
| Mock-based module tests | `firmware/Test/mocks` | No |
| On-target | `firmware/Test/on_target` | ESP32 |
| System | Bench with meter and broker | ESP32, RS485, meter |
| Field | Customer site | Full installation |

---

## 🔬 Unit Tests

| Area | What is verified |
|---|---|
| CRC | Known frames pass, altered frames fail |
| Frame builder | Correct request layout for each function code |
| Response parser | Valid, short, wrong-address and exception frames |
| Scaling | Register to engineering unit conversion, word order options |
| Retry logic | Retry count, backoff and final failure |
| Offline buffer | Order, overflow policy, drop counter |
| Configuration | Validation of slave address and baud rate |

---

## 💥 Fault Injection

| Fault | Method | Expected result |
|---|---|---|
| RS485 cable removed | Physical disconnect | `comm_error` reported, auto recovery on reconnect |
| Corrupted response | Mock or noise injection | CRC rejection and retry |
| Wrong slave address | Configuration | Timeout then `comm_error` |
| Wi-Fi off | Switch router off | Buffering starts, reconnect and flush after return |
| Broker stopped | Stop service | Same as Wi-Fi loss |
| Power cycle | Remove power | Configuration retained, normal start |

---

## 🔗 Integration Tests

| Test | Pass criterion |
|---|---|
| Meter to broker end to end | Values on the broker match the meter display within the meter's own resolution |
| Dashboard display | All payload fields rendered |
| Last will | Dashboard shows offline when the gateway loses power |
| Long run | Planned duration recorded in the results log, no crash or memory growth |

---

## 🏭 Field Tests

Performed with the customer: noisy environment, final cable lengths, termination and biasing, isolation in place.

---

## 📊 Results Log

| Date | Test | Hardware | Result | Notes |
|---|---|---|---|---|
| *empty* | | | | |

> 💡 Fill this table with real results only.
