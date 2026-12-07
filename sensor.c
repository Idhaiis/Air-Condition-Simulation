#include "sensor.h"
#include <stdint.h>
#include <stdio.h>

int32_t temp_values[10] = {12, 25, 28, 33, 11, 8, 29, 24, 17, 35};

void sensor_init(void) {
    printf("sensor_init\n");
}

int32_t sensor_get_temperature_value(void) {
    static int32_t counter = 0;
    int32_t temp = 0;

    temp = temp_values[counter];    //It's a simulation. In real world,
    counter++;                      //temp value must taken from sensor.

    if (counter == 10) {
        counter = 0;
    }

    return temp;
}