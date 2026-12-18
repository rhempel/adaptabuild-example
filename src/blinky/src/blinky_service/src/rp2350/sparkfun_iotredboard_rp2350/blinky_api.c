#include <pico/stdlib.h>
#include __PICO_XSTRING(RP2XXX_BOARD.h)

#include "blinky_api.h"

#ifndef PICO_DEFAULT_LED_PIN
#define PICO_DEFAULT_LED_PIN 25
#endif
                                                                                                                                                                    
void blinky_led_init()
{
    static bool blinky_led_init_done = false;

    if (blinky_led_init_done) {
        return;
    }

    gpio_init(PICO_DEFAULT_LED_PIN);
    gpio_set_dir(PICO_DEFAULT_LED_PIN, GPIO_OUT);

    blinky_led_init_done = true;
};

void blinky_led_on()
{
    gpio_put(PICO_DEFAULT_LED_PIN, 1);
}

void blinky_led_off()
{
    gpio_put(PICO_DEFAULT_LED_PIN, 0);
}
