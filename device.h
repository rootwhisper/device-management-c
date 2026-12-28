#ifndef DEVICE_H
#define DEVICE_H

typedef enum {
	DEVICE_MULTIMETER = 1,
	DEVICE_OSCILLOSCOPE = 2,
	DEVICE_POWER_SUPPLY = 3
} devicetype;

typedef enum {
	STATUS_AVAILABLE = 100,
	STATUS_BORROWED = 200,
	STATUS_DEFECT = 300
} devicestatus;

typedef struct {
	int id;
	char name[40];
	devicetype type;
	devicestatus status;
} device;

void print_device(const device *device_ptr);

device *find_device_by_id(device *devices, int count, int id);
device *find_device_by_name(device *devices, int count, const char *name);
void set_device_status(device *device_ptr, devicestatus new_status);

#endif