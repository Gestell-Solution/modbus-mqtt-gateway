#include <stdio.h>
#include "gateway_pins.h"
#include "gateway_defaults.h"

void app_main(void)
{
   printf("RS485 TX=%d RX=%d DE=%d baud=%d\n",
           GW_PIN_RS485_TX, GW_PIN_RS485_RX, GW_PIN_RS485_DE,
           GW_DEFAULT_BAUD_RATE);
}
