#ifndef BUS_BUS_H
#define BUS_BUS_H

#include <stdbool.h>
#include "common/types.h"

typedef struct Bus {
    u8 *bios;
    u8 *ram;
} Bus;

u32 bus_read32(const Bus *bus, u32 address);
void bus_write32(Bus *bus, u32 address, u32 value);

#endif