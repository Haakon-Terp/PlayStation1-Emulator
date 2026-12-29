#include "cpu/cpu.h"
#include "common/settings/cpu.h"
#include "common/settings/memory.h"

void cpu_reset(Cpu *cpu, Bus *bus) {
    for (int i = 0; i < 32; i++) cpu_reg_write(cpu, i, MEMORY_ZERO);
    cpu->r.hi = MEMORY_ZERO;
    cpu->r.lo = MEMORY_ZERO;
    cpu->r.pc = CPU_RESET_VECTOR;
    cpu->r.next_pc = CPU_RESET_VECTOR + 4;
    cpu->bus = bus;
}

u32  cpu_reg_read(const Cpu *cpu, u32 index) {
    if (index == 0 || index >= 32) return MEMORY_ZERO;
    return cpu->r.regs[index];
}

void cpu_reg_write(Cpu *cpu, u32 index, u32 value) {
    if (index == 0 || index >= 32) return;
    cpu->r.regs[index] = value;
}

bool cpu_step(Cpu *cpu) {
    if (cpu == NULL || cpu->bus == NULL) return false;

    u32 current_pc = cpu->r.pc;
    u32 instruction = bus_read32(cpu->bus, current_pc);

    cpu->r.pc = cpu->r.next_pc;
    cpu->r.next_pc += 4u;

    u32 opcode  = (instruction >> 26) & 0x3F;
    u32 rs      = (instruction >> 21) & 0x1F;
    u32 rt      = (instruction >> 16) & 0x1F;
    u32 rd      = (instruction >> 11) & 0x1F;
    u32 shamt   = (instruction >> 6)  & 0x1F;
    u32 funct   = instruction & 0x3F;
    u16 imm     = instruction & 0xFFFF;
    u32 simm    = (i16)imm;
    u32 target  = instruction & MEMORY_JUMP_TARGET_MASK; 

    switch (opcode) {
        case 0x00:
            // SPECIAL instructions
            break;
        case 0x02:
            // J (jump)
            break;
        case 0x03: 
            // JAL (jump and link)
            break; 
        case 0x04:
            // BEQ (branch if equal)
            break;
        case 0x08:
            // ADDI (add immediate)
            break;
        case 0x09:
            // ADDU (add immediate unsigned)
            break;
        case 0x0C:
            // ANDI (and immediate)
            break;
        case 0x0D:
            // ORI (or immediate)
            break;
        case 0x0F:
            // LUI (load upper immediate)
            break;
        default:
            // unsupported instruction
            return false;
        
    }  
}