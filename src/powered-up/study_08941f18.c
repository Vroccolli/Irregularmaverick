#include "study_effect_activation.h"

void study_08941f18(study_activation *environment, study_activation_registers *registers);

void study_08941f18(study_activation *environment, study_activation_registers *r)
{
    void *context = environment->memory.context;
    r->f15 = environment->floating(context, STUDY_ACTIVATION_SUBTRACT, r->f15, r->f14);
    r->f17 = 0u;
    r->condition = (int)environment->floating(context, STUDY_ACTIVATION_EQUAL, r->f15, r->f17);
    if (r->condition) {
        r->f0 = r->f12;
        return;
    }
    r->f13 = environment->floating(context, STUDY_ACTIVATION_SUBTRACT, r->f13, r->f12);
    r->f13 = environment->floating(context, STUDY_ACTIVATION_DIVIDE, r->f13, r->f15);
    r->f14 = environment->floating(context, STUDY_ACTIVATION_SUBTRACT, r->f16, r->f14);
    r->f0 = environment->floating(context, STUDY_ACTIVATION_MULTIPLY, r->f13, r->f14);
    r->f0 = environment->floating(context, STUDY_ACTIVATION_ADD, r->f0, r->f12);
}
