#pragma once

#include <stdint.h>
#include <cmrx/rpc/interface.h>

/* Type that declares the API service will implement */
struct ServiceAPI {
    /* INSTANCE(this) is an idiom that marks an argument referencing to service instance */
    void (*blinky_led_init)(INSTANCE(this));
    void (*blinky_led_on)(INSTANCE(this));
    void (*blinky_led_off)(INSTANCE(this));
};