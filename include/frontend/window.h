#ifndef FRONTEND_WINDOW_H
#define FRONTEND_WINDOW_H

#include <SDL.h>
#include <stdbool.h>

typedef struct {
    SDL_Window *window;
    SDL_Renderer *renderer;
} Emulator;

void sdl_cleanup(Emulator *emulator, int exit_status);
bool sdl_initialize(Emulator *e);

#endif