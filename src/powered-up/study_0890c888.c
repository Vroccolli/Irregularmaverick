#include "study_effect_activation.h"

void study_0890c888(study_activation *environment,
                    study_activation_registers *registers);

void study_0890c888(study_activation *environment,
                    study_activation_registers *registers)
{
    (void)environment;
    const uint32_t selector = registers->a0 & 255u;
    const uint32_t column = registers->a2 & 255u;
    const uint32_t row = registers->a1 & 255u;
    registers->a3 = selector;
    registers->a0 = column;
    registers->a1 = row;
    registers->a2 = 1u;
    registers->v0 = 0u;
    if (selector == 1u) {
        registers->a2 = 1424u * row;
        registers->a3 = column * 16u;
        registers->a1 = row * column * 256u;
        registers->a0 = registers->a2 + registers->a1 + 0x264u;
        registers->v0 = 144u * column + registers->a0;
    }
}
