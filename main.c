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
	
	printf("\nSuche nach Inventarnummer 102:\n");
	print_device(find_device_by_id(devices, 4, 102));
	printf("\nSuche nach Gerätename 'Labornetzteil':\n");
	print_device(find_device_by_name(devices, 4, "Labornetzteil"));
    return 0;
}
