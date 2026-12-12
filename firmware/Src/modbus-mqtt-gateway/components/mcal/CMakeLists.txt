idf_component_register(SRCS "mcal_gpio.c" "mcal_uart.c"
                       INCLUDE_DIRS "include"
                       PRIV_REQUIRES esp_driver_gpio esp_driver_uart)