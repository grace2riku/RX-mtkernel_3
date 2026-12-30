#include "led.h"

int led_step(LedState *state)
{
    int next = !state->on;
    int result = led_write(next);
    if (result == 0) {
        state->on = next;
    }
    return result;
}
