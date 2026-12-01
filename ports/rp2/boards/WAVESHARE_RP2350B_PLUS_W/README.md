# Waveshare RP2350B-Plus-W

Derived from the RT Pedals firmware baseline tag `rp2350-ble-security-v1`.
RP2350B (48 GPIOs), 16 MiB flash, RM2/CYW43 Wi-Fi and Bluetooth.
Wireless GPIOs 36–39 are reserved. ADC0/1/2 are GPIO40/41/42.
LED is the wireless module LED; LED2 is GPIO23. No PSRAM enabled.
The optional VSYS monitor is intentionally not defined pending schematic confirmation.

Build from the repository root using the existing validated ARM toolchain and submodule revisions:

    make -C mpy-cross
    make -C ports/rp2 BOARD=WAVESHARE_RP2350B_PLUS_W submodules
    make -C ports/rp2 BOARD=WAVESHARE_RP2350B_PLUS_W

Firmware: ports/rp2/build-WAVESHARE_RP2350B_PLUS_W/firmware.uf2

The 14 MiB filesystem leaves 2 MiB for firmware. Erase old flash only after backing up any required files. Board configuration is not yet compile-tested or hardware-validated.
