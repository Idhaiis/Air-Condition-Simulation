#ifndef  DISPLAY_H
#define DISPLAY_H
#include <stdint.h>

void display_init(void);
void display_power_on(void);
void display_power_off(void);
void display_print_to_screen(int32_t num);

#endif
