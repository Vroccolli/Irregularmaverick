#include "study_effect_activation.h"

void study_08a0700c(study_activation *environment,
                    study_activation_registers *registers);

void study_08a0700c(study_activation *environment,
                    study_activation_registers *registers)
{
    (void)environment;
    const uint32_t magnitude = registers->f12 & 0x7fffffffu;
    registers->a2 = registers->f13;
    registers->a1 = registers->a2 & 0x80000000u;
    registers->a0 = magnitude | registers->a1;
    registers->f0 = registers->a0;
}
