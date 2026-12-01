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
