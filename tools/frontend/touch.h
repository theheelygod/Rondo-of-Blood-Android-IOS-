#pragma once
#include <SDL3/SDL.h>
#include <stdbool.h>
#include <stdint.h>
void touch_init(void);
void touch_event(const SDL_Event *event);
uint8_t touch_pad(void);
bool touch_menu_pressed(void);
void touch_draw(SDL_Renderer *renderer, float scale);
/* Refresh before processing events; false clears held touches and menu taps. */
void touch_layout(SDL_Renderer *renderer, float scale, bool enabled);

/* Cinematics: draw and hit-test the same dedicated skip button. */
void touch_set_skip_visible(bool visible);
bool touch_skip_pressed(void);

/* Mobile actions; tap pulses consumed only on emulated gameplay frames. */
uint8_t touch_take_pad(void);
bool touch_take_item(void);
void touch_set_rewind_visible(bool visible);
bool touch_rewind_held(void);
