#include <stdio.h>
#include "device.h"

int main(void) {

    device devices[] = {
        {101, "Multimeter",       DEVICE_MULTIMETER,   STATUS_AVAILABLE},
        {102, "Oszilloskop",      DEVICE_OSCILLOSCOPE, STATUS_BORROWED},
        {103, "Labornetzteil",    DEVICE_POWER_SUPPLY, STATUS_AVAILABLE},
        {104, "Handmultimeter",   DEVICE_MULTIMETER,   STATUS_DEFECT}
    };

    printf("Alle Geräte:\n");

    for (int i = 0; i < 4; i++) {
        print_device(&devices[i]);
    }

    return 0;
}
