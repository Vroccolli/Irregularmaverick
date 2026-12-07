#include "study_effect_activation.h"

void study_089251a4(study_activation *environment, study_activation_registers *registers);

void study_089251a4(study_activation *environment, study_activation_registers *r)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t source = r->a2 + 0x118u;
    const uint32_t output = r->a0;
    r->f12 = memory->read(context, source, 4u);
    r->f13 = memory->read(context, source + 4u, 4u);
    r->f14 = memory->read(context, source + 8u, 4u);
    r->a1 = r->f13;
    memory->write(context, output, 4u, r->f12);
    r->a2 = r->f14;
    memory->write(context, output + 4u, 4u, r->a1);
    memory->write(context, output + 8u, 4u, r->a2);
}
