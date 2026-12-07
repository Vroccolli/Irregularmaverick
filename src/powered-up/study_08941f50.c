#include "study_effect_activation.h"

void study_08941f50(study_activation *environment, study_activation_registers *registers);

static uint32_t scaled_word(study_activation *environment, uint32_t *bits, int below)
{
    void *context = environment->memory.context;
    if (!below) {
        *bits = environment->floating(context, STUDY_ACTIVATION_SUBTRACT, *bits, 0x4f000000u);
    }
    *bits = environment->floating(context, STUDY_ACTIVATION_TRUNCATE, *bits, 0u);
    return below ? *bits : *bits + 0x80000000u;
}

void study_08941f50(study_activation *environment, study_activation_registers *r)
{
    void *context = environment->memory.context;
    r->f18 = 0x437f0000u;
    r->f19 = r->f14;
    r->f16 = environment->floating(context, STUDY_ACTIVATION_MULTIPLY, r->f12, r->f18);
    r->f14 = environment->floating(context, STUDY_ACTIVATION_MULTIPLY, r->f13, r->f18);
    r->f17 = r->f15;
    r->f15 = 0x4f000000u;
    r->f12 = environment->floating(context, STUDY_ACTIVATION_MULTIPLY, r->f17, r->f18);
    r->condition = (int)environment->floating(context, STUDY_ACTIVATION_LESS, r->f16, r->f15);
    r->f13 = environment->floating(context, STUDY_ACTIVATION_MULTIPLY, r->f19, r->f18);
    r->a0 = scaled_word(environment, &r->f16, r->condition);
    if (!r->condition) {
        r->a1 = r->f16;
    }

    r->condition = (int)environment->floating(context, STUDY_ACTIVATION_LESS, r->f14, r->f15);
    r->a1 = scaled_word(environment, &r->f14, r->condition);
    if (!r->condition) {
        r->a2 = r->f14;
    }
    r->a0 = (r->a0 << 8) | r->a1;

    r->condition = (int)environment->floating(context, STUDY_ACTIVATION_LESS, r->f13, r->f15);
    r->a1 = scaled_word(environment, &r->f13, r->condition);
    if (!r->condition) {
        r->a2 = r->f13;
    }
    r->a0 = (r->a0 << 8) | r->a1;

    r->condition = (int)environment->floating(context, STUDY_ACTIVATION_LESS, r->f12, r->f15);
    r->a0 <<= 8;
    r->v0 = r->a0 | scaled_word(environment, &r->f12, r->condition);
    if (!r->condition) {
        r->a1 = 0x80000000u;
        r->a2 = r->f12;
    }
}
