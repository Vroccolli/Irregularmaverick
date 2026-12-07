#include "study_effect_activation.h"

void study_08942054(study_activation *environment, study_activation_registers *registers);

void study_08942054(study_activation *environment, study_activation_registers *r)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t packed = r->a0;
    const uint32_t destinations[] = {r->t0, r->a3, r->a2, r->a1};
    const uint32_t scale = 0x437f0000u;
    uint32_t normalized = 0u;
    for (uint32_t channel = 0u; channel < 4u; ++channel) {
        const uint32_t byte = (packed >> (8u * channel)) & 0xffu;
        r->f13 = environment->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED, byte, 0u);
        normalized = environment->floating(context, STUDY_ACTIVATION_DIVIDE, r->f13, scale);
        memory->write(context, destinations[channel], 4u, r->f13);
        memory->write(context, destinations[channel], 4u, normalized);
        if (channel == 2u) {
            r->f14 = normalized;
        }
    }
    r->t2 = scale;
    r->t1 = (packed >> 8) & 0xffu;
    r->t0 = (packed >> 16) & 0xffu;
    r->a0 = packed >> 24;
    r->f12 = normalized;
}
