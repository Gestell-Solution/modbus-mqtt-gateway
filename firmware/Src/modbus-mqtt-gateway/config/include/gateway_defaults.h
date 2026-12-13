#ifndef GATEWAY_DEFAULTS_H
#define GATEWAY_DEFAULTS_H

/* Serial defaults, overridable from stored configuration */
#define GW_DEFAULT_BAUD_RATE        9600
#define GW_DEFAULT_SLAVE_ADDRESS    1

/* Polling defaults */
#define GW_DEFAULT_POLL_INTERVAL_MS 1000
#define GW_DEFAULT_RESPONSE_TIMEOUT_MS 500
#define GW_DEFAULT_RETRY_COUNT      3

#endif