#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#include "display.h"
#include "motor.h"
#include "sensor.h"

/*
 *  Air Conditioning Software
 *  Screen  : Shows the value of heat
 *  Sensor  : Measure the temperature
 *  Motor   : Cools the environment
 *
 *  Screen Functions
 *  display_init()
 *  power_on()
 *  power_off()
 *  print_to_screen(int32_t num)
 *
 *  Sensor Functions
 *  sensor_init()
 *  int32_t get_temperature_value()
 *
 *  Motor
 *  motor_init()
 *  motor_on()
 *  motor_off()
 *
 *  Main Software: Air Conditioner measures the temperature.
 *  When user power on or when the temperature gets greater
 *  than user input (25 degree in this project) motor begins to work.
 */

int main() {
    int32_t temp = 0;
    display_init();
    motor_init();
    sensor_init();
    display_power_on();

    while (1) {
        temp = sensor_get_temperature_value();
        display_print_to_screen(temp);
        if (temp >= 25) {
            motor_on();
        }
        else {
            motor_off();
        }
    }
}
