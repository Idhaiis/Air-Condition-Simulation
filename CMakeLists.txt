cmake_minimum_required(VERSION 4.3)
project(CDers C)

set(CMAKE_C_STANDARD 23)

add_executable(CDers main.c
        motor.c
        sensor.c
        display.c
)
