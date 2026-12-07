#include "study_effect_activation.h"

void study_0893f7c4(study_activation *env, study_activation_registers *r);

void study_0893f7c4(study_activation *env, study_activation_registers *r)
{
    study_slots *memory = &env->memory;
    void *context = memory->context;
    const uint32_t frame = r->sp - 0x40u;
    const uint32_t source = r->a1;
    const uint32_t target = r->a0;
    r->sp = frame;

    /* Preserve the original order of input loads and snapshot stores. */
    uint32_t first = memory->read(context, source, 4u);
    uint32_t second = memory->read(context, source + 4u, 4u);
    uint32_t third = memory->read(context, source + 8u, 4u);
    uint32_t fourth = memory->read(context, source + 12u, 4u);
    memory->write(context, frame, 4u, first);
    memory->write(context, frame + 4u, 4u, second);
    first = memory->read(context, source + 16u, 4u);
    memory->write(context, frame + 8u, 4u, third);
    second = memory->read(context, source + 20u, 4u);
    memory->write(context, frame + 12u, 4u, fourth);
    fourth = memory->read(context, source + 28u, 4u);
    third = memory->read(context, source + 24u, 4u);
    memory->write(context, frame + 16u, 4u, first);
    memory->write(context, frame + 20u, 4u, second);
    first = memory->read(context, source + 32u, 4u);
    memory->write(context, frame + 28u, 4u, fourth);
    memory->write(context, frame + 24u, 4u, third);
    second = memory->read(context, source + 36u, 4u);
    fourth = memory->read(context, source + 44u, 4u);
    third = memory->read(context, source + 40u, 4u);
    memory->write(context, frame + 32u, 4u, first);
    first = memory->read(context, source + 48u, 4u);
    const uint32_t tail_y = memory->read(context, source + 52u, 4u);
    memory->write(context, frame + 36u, 4u, second);
    memory->write(context, frame + 44u, 4u, fourth);
    const uint32_t tail_z = memory->read(context, source + 56u, 4u);
    memory->write(context, frame + 40u, 4u, third);
    memory->write(context, frame + 48u, 4u, first);
    const uint32_t tail_w = memory->read(context, source + 60u, 4u);
    memory->write(context, frame + 52u, 4u, tail_y);
    memory->write(context, frame + 56u, 4u, tail_z);
    memory->write(context, frame + 60u, 4u, tail_w);

    r->f18 = memory->read(context, frame + 48u, 4u);
    r->f17 = memory->read(context, frame + 52u, 4u);
    r->f16 = memory->read(context, frame + 56u, 4u);
    r->f15 = memory->read(context, frame + 60u, 4u);
    r->f14 = memory->read(context, frame + 12u, 4u);
    r->f13 = memory->read(context, frame + 28u, 4u);
    r->f12 = memory->read(context, frame + 44u, 4u);

    uint32_t row = target;
    uint32_t column = frame;
    for (uint32_t i = 0; i < 3u; ++i) {
        uint32_t at = column;
        for (uint32_t j = 0; j < 3u; ++j) {
            r->f19 = memory->read(context, at, 4u);
            memory->write(context, row + j * 4u, 4u, r->f19);
            at += 16u;
        }
        r->t1 = at;
        row += 16u;
        column += 4u;
    }
    memory->write(context, target + 48u, 4u, r->f18);
    memory->write(context, target + 52u, 4u, r->f17);
    memory->write(context, target + 56u, 4u, r->f16);
    memory->write(context, target + 60u, 4u, r->f15);
    memory->write(context, target + 12u, 4u, r->f14);
    memory->write(context, target + 28u, 4u, r->f13);
    memory->write(context, target + 44u, 4u, r->f12);
    r->a1 = row;
    r->a2 = column - frame;
    r->a3 = 3u;
    r->t0 = 0u;
    r->t2 = 3u;
    r->t3 = 0u;
    r->sp = frame + 0x40u;
}
