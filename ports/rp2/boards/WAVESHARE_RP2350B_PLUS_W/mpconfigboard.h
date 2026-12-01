// Wireless configuration inherited from RPI_PICO2_W.
#define MICROPY_HW_BOARD_NAME "Waveshare RP2350B-Plus-W"
#define MICROPY_PY_NETWORK 1
#define MICROPY_PY_NETWORK_HOSTNAME_DEFAULT "RP2350BPlusW"
#define CYW43_USE_SPI (1)
#define CYW43_LWIP (1)
#define CYW43_GPIO (1)
#define CYW43_SPI_PIO (1)
#define MICROPY_HW_PIN_EXT_COUNT CYW43_WL_GPIO_COUNT
// Protect wireless GPIOs and preserve the port's reservation logic.
int mp_hal_is_pin_reserved(int n);
#define MICROPY_HW_PIN_RESERVED(i) (((i) >= 36 && (i) <= 39) || mp_hal_is_pin_reserved(i))
