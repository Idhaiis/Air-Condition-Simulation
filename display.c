#include "display.h"
#include <stdio.h>
#include <stdint.h>

void display_init(void){
    printf("display_init\n");
}

void display_power_on(void){
    printf("display_power_on\n");
}

void display_power_off(void){
    printf("display_power_off\n");
}

void display_print_to_screen(int32_t num){
    printf("*******************");
    printf("Current Heat : %d\n", num);
    printf("*******************");
}