#ifndef COMMON_SETTINGS_MEMORY_H
#define COMMON_SETTINGS_MEMORY_H

#define MEMORY_RAM_SIZE             (2 * 1024 * 1024)
#define MEMORY_RAM_START            0x00000000u
#define MEMORY_BIOS_SIZE            (512 * 1024)
#define MEMORY_BIOS_START           0x1FC00000u
#define MEMORY_SCRATCHPAD_SIZE      1024u
#define MEMORY_SCRATCHPAD_START     0x1F800000u
#define MEMORY_ZERO                 0x00000000u

// Address masks & segment boundaries
#define MEMORY_ADDR_MASK            0x1FFFFFFFu
#define MEMORY_JUMP_TARGET_MASK     0x03FFFFFFu
#define MEMORY_PC_REGION_MASK       0xF0000000u
#define MEMORY_KSEG0_START          0x80000000u
#define MEMORY_KSEG1_START          0xA0000000u
#define MEMORY_IO_START             0x1F801000u
#define MEMORY_IO_END               0x1F802FFFu

#endif