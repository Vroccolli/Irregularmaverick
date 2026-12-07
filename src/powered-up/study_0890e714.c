#include "study_effect_activation.h"

void study_0890e714(study_activation *environment,
                    study_activation_registers *registers);

void study_0890e714(study_activation *environment,
                    study_activation_registers *registers)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t owner = registers->a0;
    const uint32_t index = registers->a1 & 3u;
    const uint32_t row = memory->read(context, owner + 0x1fcu + index, 1u);
    registers->a1 = row;
    registers->a2 = 1424u;
    if ((row & 0x80u) != 0u) {
        registers->a1 |= 0xffffff00u;
        registers->v0 = 0u;
    } else {
        const uint32_t base = memory->read(context, owner + 0x1e0u, 4u);
        registers->a0 = row * 1424u;
        registers->v0 = base + registers->a0;
    }
}
