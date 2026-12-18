#pragma once

extern void blinky_led_init();
extern void blinky_led_on();
extern void blinky_led_off();


#include "blinky_rpc_api.h"

typedef struct {
    const struct ServiceAPI * vtable;
    uint32_t internal_data;
} RPCService;

extern RPCService blinky_rpc_service;