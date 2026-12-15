# ----------------------------------------------------------------------------
# adaptabuild_product.mak - product specific include file
#
# Here is where you specify your product options
# ----------------------------------------------------------------------------

PRODUCT_LIST := nanopb_poc blinky
PRODUCT_LIST += validate_toolchain

ifneq ($(filter $(PRODUCT),$(PRODUCT_LIST)),)
else
  $(error PRODUCT must be one of $(PRODUCT_LIST))
endif

# NOTE: We probably need a BOOTLOADER_MAIN unless bootloader is a separate product

PRODUCT_MAIN := $(PRODUCT)/src/main

# We also check to see if the board and MCU combination is valid using
# a list that can be filtered for each product. The list has mcu/board
# pairs that look like $(MCU)/$(BOARD).
#
BOARD ?= None

validate_toolchain_LIST := STM32G491xx/nucleo_64 \
                           rp2040/pico \
                           rp2350/sparkfun_iotredboard_rp2350 \
                           rp2350/waveshare_rp2350_pizero
 
ifneq ($(filter $(MCU)/$(BOARD),$($(PRODUCT)_LIST)),)
else
  $(error Building $(PRODUCT) for $(MCU) on $(BOARD) is not supported)
endif
