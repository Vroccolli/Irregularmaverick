#include "study_effect_activation.h"

void study_0890ca44(study_activation *environment,
                    study_activation_registers *registers);

void study_0890ca44(study_activation *environment,
                    study_activation_registers *registers)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t owner = registers->a0;
    for (unsigned i = 0; i < 4u; ++i) {
        memory->write(context, owner + 0x20u + 4u * i, 4u, 0u);
    }
    registers->f12 = 0u;
    memory->write(context, owner + 0x0u, 4u, registers->f12);
    memory->write(context, owner + 0x4u, 4u, registers->f12);
    memory->write(context, owner + 0x8u, 4u, registers->f12);
    memory->write(context, owner + 0xcu, 4u, registers->f12);
    memory->write(context, owner + 0x10u, 4u, registers->f12);
    memory->write(context, owner + 0x14u, 4u, registers->f12);
    memory->write(context, owner + 0x18u, 4u, registers->f12);
    memory->write(context, owner + 0x1cu, 4u, registers->f12);
    memory->write(context, owner + 0x30u, 4u, UINT32_MAX);
    memory->write(context, owner + 0x34u, 4u, 1u);
    memory->write(context, owner + 0x38u, 4u, 0u);
    memory->write(context, owner + 0x3cu, 4u, 0u);
    memory->write(context, owner + 0x40u, 4u, 0u);
    memory->write(context, owner + 0x44u, 4u, 0u);
    memory->write(context, owner + 0x48u, 4u, 0u);
    memory->write(context, owner + 0x4cu, 4u, 0u);
    memory->write(context, owner + 0x50u, 4u, 0u);
    memory->write(context, owner + 0x54u, 4u, 0u);
    memory->write(context, owner + 0x58u, 2u, 0u);
    memory->write(context, owner + 0x5au, 2u, 0u);
    memory->write(context, owner + 0x5cu, 2u, 0u);
    memory->write(context, owner + 0x5eu, 1u, 0u);
    memory->write(context, owner + 0x5fu, 1u, 0u);
    memory->write(context, owner + 0x68u, 4u, 0u);
    memory->write(context, owner + 0x60u, 4u, 0x3f800000u);
    memory->write(context, owner + 0x6cu, 4u, 0u);
    memory->write(context, owner + 0x74u, 4u, 0u);
    memory->write(context, owner + 0x78u, 4u, 0u);
    memory->write(context, owner + 0x70u, 4u, 0u);
    memory->write(context, owner + 0x84u, 4u, 0u);
    memory->write(context, owner + 0x88u, 4u, 0u);
    memory->write(context, owner + 0x8cu, 4u, 0u);
    memory->write(context, owner + 0x90u, 4u, 0u);
    memory->write(context, owner + 0x94u, 4u, 0u);
    memory->write(context, owner + 0x98u, 4u, 0u);
    memory->write(context, owner + 0x9cu, 4u, 0u);
    memory->write(context, owner + 0xa0u, 4u, 0u);
    memory->write(context, owner + 0xa4u, 2u, 0u);
    memory->write(context, owner + 0xa6u, 2u, 0u);
    memory->write(context, owner + 0xa8u, 2u, 0u);
    memory->write(context, owner + 0xb0u, 4u, 0u);
    memory->write(context, owner + 0xb4u, 4u, 0u);
    memory->write(context, owner + 0xb8u, 2u, 0u);
    memory->write(context, owner + 0xbau, 1u, 0u);
    memory->write(context, owner + 0xbbu, 1u, 0u);
    memory->write(context, owner + 0xbcu, 1u, 0u);
    memory->write(context, owner + 0xbdu, 1u, 0u);
    memory->write(context, owner + 0xbeu, 1u, 0u);
    registers->a1 = 0x3f800000u;
    registers->a2 = 1u;
    registers->a3 = 0u;
    registers->f13 = registers->a1;
}
