#include "frontend/window.h"
#include "common/settings.h"

#include <SDL.h>
#include <stdbool.h>
#include <stdio.h>

void sdl_cleanup(Emulator *emulator, int exit_status) {
    SDL_DestroyRenderer(emulator->renderer);
    SDL_DestroyWindow(emulator->window);
    SDL_Quit();
    exit(exit_status);
}

bool sdl_initialize(Emulator *emulator) {
    if (SDL_Init(SDL_INIT_EVERYTHING)) {
        fprintf(stderr, "Error: couldn't initialize SDL2: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    emulator->window = SDL_CreateWindow(WINDOW_TITLE, SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WINDOW_WIDTH, WINDOW_HEIGHT, 0);
    if (!emulator->window) {
        fprintf(stderr, "Error: couldn't initialize Window: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    emulator->renderer = SDL_CreateRenderer(emulator->window, -1, 0);
    if (!emulator->renderer) {
        fprintf(stderr, "Error: couldn't initialize Renderer: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    SDL_SetRenderDrawColor(emulator->renderer, 25, 50, 50, 255);
    SDL_RenderClear(emulator->renderer);

    return EXIT_SUCCESS;
}