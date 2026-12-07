#ifndef SENSOR_H
#define SENSOR_H
#include <stdint.h>

void sensor_init(void);
int32_t sensor_get_temperature_value(void);

#endif
