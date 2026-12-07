#include "study_effect_activation.h"

void study_08a18e14(study_activation *environment, study_activation_registers *registers);

void study_08a18e14(study_activation *environment, study_activation_registers *r)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    r->f12 = memory->read(context, r->a0, 4u);
    r->f0 = memory->read(context, r->a1, 4u);
    r->condition = (int)environment->floating(context, STUDY_ACTIVATION_LESS_EQUAL, r->f12, r->f0);
    if (!r->condition) {
        r->f0 = r->f12;
    }
}
