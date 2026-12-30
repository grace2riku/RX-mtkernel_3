#ifndef APP_LED_H
#define APP_LED_H

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    int on;
} LedState;

/* Initialize state and output to off (0). Return 0 on success. */
int led_step(LedState *state);
/* Platform output: 1 for on, 0 for off. Return 0 on success. */
int led_write(int on);

#ifdef __cplusplus
}
#endif

#endif
