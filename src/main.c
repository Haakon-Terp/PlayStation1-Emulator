#include <stdio.h>

#include "frontend/window.h"

int main(void) {
    Emulator emulator = {
        .window = NULL,
        .renderer = NULL,
    };

    if (sdl_initialize(&emulator)) sdl_cleanup(&emulator, EXIT_FAILURE);

    while (true) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_QUIT:
                    sdl_cleanup(&emulator, EXIT_SUCCESS);
                    break;
                case SDL_KEYDOWN:
                    if (event.key.repeat == 0) {
                        switch (event.key.keysym.scancode) {
                            case SDL_SCANCODE_ESCAPE:
                                sdl_cleanup(&emulator, EXIT_SUCCESS);
                                break;
                            default:
                                break;
                        }
                    }
                default:
                    break;
            }
        }

        SDL_RenderClear(emulator.renderer);
        SDL_RenderPresent(emulator.renderer);
        SDL_Delay(16);
    }

    sdl_cleanup(&emulator, EXIT_SUCCESS);

    return EXIT_SUCCESS;
}