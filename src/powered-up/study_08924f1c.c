#include "study_effect_activation.h"

void study_08924f1c(study_activation *environment, study_activation_registers *registers);

void study_08924f1c(study_activation *environment, study_activation_registers *r)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t selector = memory->read(context, r->a0 + 0x2c00u, 4u);
    const uint32_t horizontal = r->a3;
    const uint32_t negative_vertical = 0u - r->t0;
    const uint32_t half = 0x3f000000u;

    r->f12 = environment->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED, horizontal, 0u);
    r->f13 = environment->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED, negative_vertical, 0u);
    r->f16 = half;
    r->f12 = environment->floating(context, STUDY_ACTIVATION_MULTIPLY, r->f12, half);
    r->f13 = environment->floating(context, STUDY_ACTIVATION_MULTIPLY, r->f13, half);
    r->f14 = environment->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED, r->a1, 0u);
    r->f15 = environment->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED, r->a2, 0u);
    r->a0 += 11u * (selector << 9);

    memory->write(context, r->a0 + 0x13cu, 4u, 0x42000000u | (r->f12 >> 8));
    r->a3 = 0x43000000u;
    r->t0 = r->f13 >> 8;
    memory->write(context, r->a0 + 0x140u, 4u, r->a3 | r->t0);
    memory->write(context, r->a0 + 0x148u, 4u, 0x45000000u | (r->f14 >> 8));
    r->t1 = r->f15;
    r->a2 = r->t1 >> 8;
    r->a1 = 0x46000000u | r->a2;
    memory->write(context, r->a0 + 0x14cu, 4u, r->a1);
}
