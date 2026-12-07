#include "study_effect_activation.h"

void study_0890e5a8(study_activation *environment,
                    study_activation_registers *registers);

void study_0890e5a8(study_activation *environment,
                    study_activation_registers *registers)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t owner = registers->a0;
    const uint32_t source = registers->a1;
    registers->a2 = memory->read(context, source + 0x584u, 4u);
    registers->a3 = memory->read(context, owner + 0xbau, 1u);
    memory->write(context, owner + 0x80u, 4u, registers->a2);
    registers->a2 = memory->read(context, source + 0x558u, 4u);
    memory->write(context, owner + 0xbbu, 1u, registers->a3);
    memory->write(context, owner + 0xb0u, 4u, registers->a2);
    registers->a2 = memory->read(context, source + 0x55du, 1u);
    memory->write(context, owner + 0xbau, 1u, registers->a2);
    registers->a2 = memory->read(context, source + 0x560u, 4u) >> 8;
    memory->write(context, owner + 0xb4u, 4u, registers->a2);
    registers->a2 = memory->read(context, source + 0x564u, 4u) >> 8;
    memory->write(context, owner + 0xb8u, 2u, registers->a2);
    registers->a2 = memory->read(context, source + 0x57cu, 2u);
    memory->write(context, owner + 0xa4u, 2u, registers->a2);
    registers->a2 = memory->read(context, source + 0x580u, 2u);
    memory->write(context, owner + 0xa6u, 2u, registers->a2);
    registers->a2 = memory->read(context, source + 0x550u, 4u);
    memory->write(context, owner + 0x94u, 4u, registers->a2);
    registers->f12 = memory->read(context, source + 0x578u, 4u);
    memory->write(context, owner + 0x9cu, 4u, registers->f12);
    registers->f12 = memory->read(context, source + 0x574u, 4u);
    memory->write(context, owner + 0x98u, 4u, registers->f12);
    registers->a1 = memory->read(context, source + 0x554u, 4u);
    memory->write(context, owner + 0xa0u, 4u, registers->a1);
}
