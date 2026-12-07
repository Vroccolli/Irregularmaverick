#include "study_effect_activation.h"

void study_08a07068(study_activation *environment,
                    study_activation_registers *registers);

void study_08a07068(study_activation *environment,
                    study_activation_registers *registers)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t target = registers->a0;
    memory->write(context, target + 0x0u, 4u, registers->s0);
    memory->write(context, target + 0x4u, 4u, registers->s1);
    memory->write(context, target + 0x8u, 4u, registers->s2);
    memory->write(context, target + 0xcu, 4u, registers->s3);
    memory->write(context, target + 0x10u, 4u, registers->s4);
    memory->write(context, target + 0x14u, 4u, registers->s5);
    memory->write(context, target + 0x18u, 4u, registers->s6);
    memory->write(context, target + 0x1cu, 4u, registers->s7);
    memory->write(context, target + 0x20u, 4u, registers->sp);
    memory->write(context, target + 0x24u, 4u, registers->fp);
    memory->write(context, target + 0x28u, 4u, registers->ra);
    memory->write(context, target + 0x2cu, 4u, registers->f20);
    memory->write(context, target + 0x30u, 4u, registers->f21);
    memory->write(context, target + 0x34u, 4u, registers->f22);
    memory->write(context, target + 0x38u, 4u, registers->f23);
    memory->write(context, target + 0x3cu, 4u, registers->f24);
    memory->write(context, target + 0x40u, 4u, registers->f25);
    memory->write(context, target + 0x44u, 4u, registers->f26);
    memory->write(context, target + 0x48u, 4u, registers->f27);
    memory->write(context, target + 0x4cu, 4u, registers->f28);
    memory->write(context, target + 0x50u, 4u, registers->f29);
    memory->write(context, target + 0x54u, 4u, registers->f30);
    memory->write(context, target + 0x58u, 4u, registers->f31);
    registers->v0 = 0u;
}
