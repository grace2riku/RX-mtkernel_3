#include "button.h"

enum { STABLE_SAMPLES = 3 };

void button_step(ButtonState *state)
{
    int sample = button_read();

    if (sample == state->pressed) {
        state->consecutive = 0;
        return;
    }
    if (++state->consecutive == STABLE_SAMPLES) {
        state->consecutive = 0;
        state->pressed = sample;
        if (sample) {
            button_notify();
        }
    }
}
