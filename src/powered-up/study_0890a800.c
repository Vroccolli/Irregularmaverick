#include "study_effect_activation.h"

void study_0890a800(study_activation *environment,
                    study_activation_registers *registers);

void study_0890a800(study_activation *environment,
                    study_activation_registers *registers)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t index = registers->a1 & 255u;
    const uint32_t selector = registers->a3 & 255u;
    const uint32_t entry = registers->a2;
    registers->t0 = UINT32_MAX;
    if (selector == 255u) {
        registers->a1 = entry + 16u;
    } else {
        const int32_t offset = (int32_t)selector - (selector >= 128u ? 256 : 0);
        registers->a2 = memory->read(context, entry + 0x90u, 4u);
        registers->a1 = registers->a2 + (uint32_t)(offset * 64);
    }
    const uint32_t bank = memory->read(context, registers->a0 + 0x80u, 4u);
    registers->a2 = index * 224u;
    registers->a3 = index * 32u;
    registers->a0 = bank + registers->a2;
    memory->write(context, registers->a0 + 0xc0u, 4u, registers->a1);
    memory->write(context, registers->a0 + 0x30u, 4u, registers->f12);
    memory->write(context, registers->a0 + 0x34u, 4u, registers->f13);
    registers->a1 = 0x3f800000u;
    memory->write(context, registers->a0 + 0x38u, 4u, registers->f14);
    registers->f12 = registers->a1;
    memory->write(context, registers->a0 + 0x3cu, 4u, registers->f12);
}
