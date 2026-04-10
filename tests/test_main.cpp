#include <stdio.h>
#include "pico/stdlib.h"
#include "ili9341_display.h"

int main() {
    stdio_init_all();


    // TODO: add hardware test cases for ILI9341 here.
    while (true) {
        printf("Hello world!");
        sleep_ms(1000);
    }
}
