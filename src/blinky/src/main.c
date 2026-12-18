#include <extra/systick.h>
#include <cmrx/cmrx.h>
#include <RTE_Components.h>
// #include CMSIS_device_header
// #include "system_RP2040.h"
// #include "pico/runtime_init.h"

int main(void)
{
//   runtime_init_clocks();
//   SystemCoreClockUpdate();

   timing_provider_setup(1);
   os_start();
   return 0;
}
