#include "pico/stdlib.h"

int main() {
    const uint SWITCH_PIN = 13; // GPIO pin for the switch
    gpio_init(25);
    gpio_init(SWITCH_PIN);
    gpio_set_dir(25, GPIO_OUT);
    gpio_set_dir(SWITCH_PIN, GPIO_IN);
    while (true) {
        if (!gpio_get(SWITCH_PIN)) {
            gpio_put(25, 1); // Turn LED on
        } else {
            gpio_put(25, 0); // Turn LED off
        }
        sleep_ms(50);       // Wait for 500 milliseconds
    }
}