#include <stdbool.h>

#include <pico/stdlib.h>

#include <cmrx/application.h>
#include <cmrx/ipc/timer.h>
#include <cmrx/ipc/rpc.h>

#include "blinky_rpc_api.h"
#include "blinky_api.h"

static int blinky_off(void * unused)
{
    int i = 0;
    rpc_call(&blinky_rpc_service, blinky_led_init);

    while (1) {
        rpc_call(&blinky_rpc_service, blinky_led_off);
        usleep(105000);
        ++i;
    }
    return 0;
}

// OS_APPLICATION_MMIO_RANGES(blinky_off, 0x40000000, 0x50000000, 0xd0000000, 0xe0000000);
OS_APPLICATION_MMIO_RANGES(blinky_off, 0, 0, 0, 0);

OS_APPLICATION(blinky_off);
OS_THREAD_CREATE(blinky_off, blinky_off, NULL, 8);
