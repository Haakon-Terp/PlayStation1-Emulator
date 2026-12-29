#ifndef CPU_CPU_H
#define CPU_CPU_H

#include <stdbool.h>

#include "common/types.h"
#include "bus/bus.h"

typedef struct {
    u32 regs[32];
    u32 pc;
    u32 next_pc;
    u32 hi; 
    u32 lo; 
} Registers;

typedef struct {
    Registers r;
    Bus *bus;
} Cpu;

void cpu_reset(Cpu *cpu, Bus *bus);
u32  cpu_reg_read(const Cpu *cpu, u32 index);
void cpu_reg_write(Cpu *cpu, u32 index, u32 value);
bool cpu_step(Cpu *cpu);

#endif