#include "study_effect_activation.h"

void study_089279e8(study_activation *environment,
                    study_activation_registers *registers);

void study_089279e8(study_activation *environment,
                    study_activation_registers *registers)
{
    static const uint32_t packet[] = {
        0x55ffffffu, 0x580000ffu, 0x56ffffffu, 0x57ffffffu,
        0x3a000000u, 0x3b3f8000u, 0x3b000000u, 0x3b000000u,
        0x3b000000u, 0x3b3f8000u, 0x3b000000u, 0x3b000000u,
        0x3b000000u, 0x3b3f8000u, 0x3b000000u, 0x3b000000u,
        0x3b000000u, 0x2a000000u, 0x2b3f8000u, 0x2b000000u,
        0x2b000000u, 0x2b000000u, 0x2b3f8000u, 0x2b000000u,
        0x2b000000u, 0x2b000000u, 0x2b3f8000u, 0x2b000000u,
        0x2b000000u, 0x2b000000u, 0x5e000000u, 0x18000000u,
        0x5f000000u, 0x63000000u, 0x643f4cccu, 0x653f1999u,
        0x6f000000u, 0x70000000u, 0x71000000u, 0x7b000000u,
        0x7c000000u, 0x7d000000u, 0x87000000u, 0x8b000000u,
        0x8f000000u, 0x90ffffffu, 0x91000000u, 0x19000000u,
        0x60000000u, 0x66bf13cdu, 0x67bf13cdu, 0x683f13cdu,
        0x72000000u, 0x73000000u, 0x74000000u, 0x7e000000u,
        0x7f000000u, 0x80000000u, 0x88000000u, 0x8c000000u,
        0x92ffffffu, 0x93ffffffu, 0x94000000u, 0x1a000000u,
        0x61000000u, 0x693f13cdu, 0x6abf13cdu, 0x6b3f13cdu,
        0x75000000u, 0x76000000u, 0x77000000u, 0x81000000u,
        0x82000000u, 0x83000000u, 0x89000000u, 0x8d000000u,
        0x95ffffffu, 0x96ffffffu, 0x97000000u, 0x1b000000u,
        0x62000000u, 0x6c000000u, 0x6d000000u, 0x6e000000u,
        0x78000000u, 0x79000000u, 0x7a000000u, 0x84000000u,
        0x85000000u, 0x86000000u, 0x8a000000u, 0x8e000000u,
        0x98ffffffu, 0x99000000u, 0x9a000000u, 0x0b000000u,
        0x00000000u,
    };
    study_slots *memory = &environment->memory;
    for (uint32_t i = 0u; i < sizeof packet / sizeof packet[0]; ++i) {
        memory->write(memory->context, registers->a1 + 4u * i, 4u, packet[i]);
    }
    registers->a0 = 0x0b000000u;
    registers->a2 = 0x2b000000u;
}
