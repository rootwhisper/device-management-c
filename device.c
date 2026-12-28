#include <stdio.h>
#include <string.h>
#include "device.h"

void print_device(const device *device_ptr) {
	
	printf("%d: ", device_ptr->id);
	
	printf("%s ", device_ptr->name);
	printf("(%zu Zeichen)", strlen(device_ptr->name));
	
    switch(device_ptr->type){
		case 1:
		printf(", Art: Multimeter");
		break;
		case 2:
		printf(", Art: Oszilloskop");
		break;
		case 3:
		printf(", Art: Labornetzteil");
		break;
		default:
		printf("Unbekannt");
		break;
	}
	
	switch(device_ptr->status){
		case 100:
		printf(", Status: Verfügbar");
		break;
		case 200:
		printf(", Status: Verliehen");
		break;
		case 300:
		printf(", Status: Defekt");
		break;
        default:
		printf("Unbekannt");
		break;
	}
	
	printf("\n");
}

device *find_device_by_id(device *devices, int count, int id){
	int i;
	for (i = 0 ; i < count; i++){
		if (devices[i].id == id){
			return &devices[i];
		} 
	}
	return NULL;
}

device *find_device_by_name(device *devices, int count, const char *name){
	int i;
	for (i = 0 ; i < count; i++){
		if (strcmp(devices[i].name, name) == 0) {
			return &devices[i];
		}
		if (strcmp(devices[i].name, name) < 0) {
			printf("Ein solches Gerät nicht verfügbar...");
		}
	}
	return NULL;
}

void set_device_status(device *device_ptr, devicestatus new_status) {
    if (device_ptr == NULL) {
        return;
    }
    device_ptr->status = new_status;
}