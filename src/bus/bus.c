#include <stddef.h>
#include "bus/bus.h"
#include "common/settings/memory.h"

static u32 mask_address(u32 address) {
    // map KUSEG, KSEG0, and KSEG1 onto physical PS1 addresses
    if (address >= MEMORY_KSEG1_START) {
        return address & MEMORY_ADDR_MASK;
    }
    if (address >= MEMORY_KSEG0_START) {
        return address & MEMORY_ADDR_MASK;
    }
    return address & MEMORY_ADDR_MASK;
}

u32 bus_read32(const Bus *bus, u32 address) {
    if (bus == NULL) return 0;

    u32 phys = mask_address(address);

    // BIOS: 512 KB at physical 0x1FC00000
    if (phys >= MEMORY_BIOS_START && phys < MEMORY_BIOS_START + MEMORY_BIOS_SIZE) {
        if (bus->bios == NULL) return 0;
        u32 offset = phys - MEMORY_BIOS_START;
        return (u32)bus->bios[offset]
             | ((u32)bus->bios[offset + 1] << 8)
             | ((u32)bus->bios[offset + 2] << 16)
             | ((u32)bus->bios[offset + 3] << 24);
    }

    // main RAM: 2 MB at physical 0x00000000
    if (phys < MEMORY_RAM_SIZE) {
        if (bus->ram == NULL) return 0;
        return (u32)bus->ram[phys]
             | ((u32)bus->ram[phys + 1] << 8)
             | ((u32)bus->ram[phys + 2] << 16)
             | ((u32)bus->ram[phys + 3] << 24);
    }

    return 0;
}

void bus_write32(Bus *bus, u32 address, u32 value) {
    if (bus == NULL) return;

    u32 phys = mask_address(address);

    // Main RAM: 2 MB at physical 0x00000000
    if (phys < MEMORY_RAM_SIZE) {
        if (bus->ram == NULL) return;
        bus->ram[phys]     = (u8)(value & 0xFFu);
        bus->ram[phys + 1] = (u8)((value >> 8) & 0xFFu);
        bus->ram[phys + 2] = (u8)((value >> 16) & 0xFFu);
        bus->ram[phys + 3] = (u8)((value >> 24) & 0xFFu);
    }
}