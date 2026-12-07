#include "study_effect_activation.h"

void study_08924fc4(study_activation *env, study_activation_registers *r);

void study_08924fc4(study_activation *env, study_activation_registers *r)
{
    study_slots *memory = &env->memory;
    void *context = memory->context;
    const uint32_t frame = r->sp - 16u;
    r->sp = frame;

    const uint32_t index = memory->read(context, r->a0 + 0x2c00u, 4u);
    const uint32_t record = r->a0 + index * 0x1600u;
    r->a0 = record;
    r->t0 = record;
    if (memory->read(context, record + 0x124u, 4u) == r->a1 &&
        memory->read(context, record + 0x128u, 4u) == r->a2 &&
        (r->t1 = memory->read(context, record + 0x12cu, 4u)) == r->a3) {
        r->sp = frame + 16u;
        return;
    }

    r->t1 = 0xc6fffe00u;
    memory->write(context, record + 0x124u, 4u, r->a1);
    memory->write(context, frame, 4u, r->t1);
    memory->write(context, record + 0x128u, 4u, r->a2);
    memory->write(context, record + 0x12cu, 4u, r->a3);
    const uint32_t lower = memory->read(context, frame, 4u);
    r->f12 = 0x46fffe00u;
    memory->write(context, frame + 4u, 4u, r->f12);
    memory->write(context, record + 0x144u, 4u, (lower >> 8) | 0x44000000u);
    const uint32_t upper = memory->read(context, frame + 4u, 4u);
    memory->write(context, record + 0x150u, 4u, (upper >> 8) | 0x47000000u);
    memory->write(context, record + 0x134u, 4u, 0xd6000000u);
    memory->write(context, record + 0x138u, 4u, 0xd700ffffu);
    r->a0 = 0xd700ffffu;
    r->a1 = 0x47000000u;
    r->sp = frame + 16u;
}
