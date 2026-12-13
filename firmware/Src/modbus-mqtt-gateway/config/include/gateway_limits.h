#ifndef GATEWAY_LIMITS_H
#define GATEWAY_LIMITS_H

/* Modbus slave address range (fixed by the Modbus specification) */
#define GW_MIN_SLAVE_ADDRESS            1U
#define GW_MAX_SLAVE_ADDRESS            247U

/* Registers per read request.
 * The Modbus specification allows at most 125 for function codes 03 and 04.
 * This project limit may be lower. */
#define GW_MAX_REGISTERS_PER_REQUEST    16U

/* Polling interval range accepted from configuration */
#define GW_MIN_POLL_INTERVAL_MS         100U
#define GW_MAX_POLL_INTERVAL_MS         60000U

/* Response timeout range accepted from configuration */
#define GW_MIN_RESPONSE_TIMEOUT_MS      50U
#define GW_MAX_RESPONSE_TIMEOUT_MS      5000U

/* Highest retry count accepted from configuration */
#define GW_MAX_RETRY_COUNT              10U

/* Number of readings kept while the broker is unreachable.
 * Placeholder value: to be sized after measuring free RAM. */
#define GW_OFFLINE_BUFFER_CAPACITY      64U

_Static_assert(GW_MAX_REGISTERS_PER_REQUEST <= 125U,
               "Modbus allows at most 125 registers per read request");

#endif