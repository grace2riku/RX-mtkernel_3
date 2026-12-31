#ifndef APP_BUTTON_H
#define APP_BUTTON_H

#ifdef __cplusplus
extern "C" {
#endif

/* Zero-initialize before the first sample (released). */
typedef struct {
    int pressed;
    unsigned int consecutive;
} ButtonState;

/* Call once per sample with a valid state. */
void button_step(ButtonState *state);

/* Platform hooks: logical input (1 pressed, 0 released) and press event. */
int button_read(void);
void button_notify(void);

#ifdef __cplusplus
}
#endif

#endif
