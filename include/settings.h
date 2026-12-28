#ifndef SETTINGS_H
#define SETTINGS_H

#define WINDOW_ORIGINAL_WIDTH       320
#define WINDOW_ORIGINAL_HEIGHT      240
#define WINDOW_SCALE                3
#define WINDOW_WIDTH                (WINDOW_ORIGINAL_WIDTH * WINDOW_SCALE)
#define WINDOW_HEIGHT               (WINDOW_ORIGINAL_HEIGHT * WINDOW_SCALE)
#define WINDOW_RESIZABLE            0
#define WINDOW_FULLSCREEN           0
#define WINDOW_FRAMERATE            60
#define WINDOW_TITLE                "Håkon Terp <haakonterp@gmail.com>  |  PlayStation1 Emulator"
#define WINDOW_BACKGROUND_COLOR     

#define CPU_CLOCK_SPEED             33868800
#define CPU_REGISTER_COUNT          32

#define MEMORY_RAM_SIZE             (2 * 1024 * 1024)
#define MEMORY_RAM_START            0x00000000
#define MEMORY_BIOS_SIZE            (512 * 1024)
#define MEMORY_BIOS_START           0x1FC00000
#define MEMORY_SCRATCHPAD_SIZE      (1024 * 1024 / 256)

#define GPU_VRAM_WIDTH              1024
#define GPU_VRAM_HEIGHT             512
#define GPU_VRAM_SIZE               (GPU_VRAM_WIDTH * GPU_VRAM_HEIGHT * 2)
#define GPU_DEFAULT_WIDTH           320
#define GPU_DEFAULT_HEIGHT          240

#define AUDIO_SAMPLE_RATE           44100
#define AUDIO_CHANNELS              2
#define AUDIO_BUFFER_SIZE           1024

#endif