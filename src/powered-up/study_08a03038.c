#include "study_effect_activation.h"

void study_08a03038(study_activation *environment,
                    study_activation_registers *registers);

void study_08a03038(study_activation *environment,
                    study_activation_registers *registers)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    registers->sp -= 16u;
    const uint32_t frame = registers->sp;
    memory->write(context, frame + 4u, 4u, registers->a1);
    memory->write(context, frame, 4u, registers->a0);
    registers->a2 = memory->read(context, frame + 4u, 4u);
    memory->write(context, frame + 12u, 4u, registers->a1);
    memory->write(context, frame + 8u, 4u, registers->a0);
    registers->a0 = registers->a2 & 0x7fffffffu;
    memory->write(context, frame + 12u, 4u, registers->a0);
    registers->v1 = memory->read(context, frame + 12u, 4u);
    registers->v0 = memory->read(context, frame + 8u, 4u);
    registers->sp += 16u;
}
