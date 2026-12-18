#include <stdbool.h>

#include <cmrx/application.h>
#include "blinky_rpc_api.h"
#include "blinky_api.h"
#include <cmrx/rpc/implementation.h>
#include <stdio.h>

IMPLEMENTATION_OF(RPCService, struct ServiceAPI);

void rpcservice_blinky_led_init(INSTANCE(this))
{
    blinky_led_init();
}

void rpcservice_blinky_led_on(INSTANCE(this))
{
    blinky_led_on();
}

void rpcservice_blinky_led_off(INSTANCE(this))
{
    blinky_led_off();
}

VTABLE struct ServiceAPI vtable = {
    &rpcservice_blinky_led_init,
    &rpcservice_blinky_led_on,
    &rpcservice_blinky_led_off,
};

RPCService blinky_rpc_service = {
    &vtable,
    0
};


OS_APPLICATION_MMIO_RANGES(blinky_service, 0x40000000, 0x50000000, 0xd0000000, 0xe0000000);

OS_APPLICATION(blinky_service);
// OS_THREAD_CREATE(blinky_on, blinky_on, NULL, 8);
