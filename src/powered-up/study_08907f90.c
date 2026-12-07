#include "study_effect_activation.h"

void study_08907f90(study_activation *env, study_activation_registers *r);

void study_08907f90(study_activation *env, study_activation_registers *r)
{
    study_slots *memory = &env->memory;
    void *context = memory->context;
    const uint32_t frame = r->sp - 16u;
    r->sp = frame;
    const uint32_t records = memory->read(context, r->a0 + 0x7cu, 4u);
    r->f13 = env->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED, r->a2, 0u);
    r->f12 = env->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED, r->a3, 0u);
    const uint32_t record = records + r->a1 * 0xf0u;
    const uint32_t count = memory->read(context, record + 1u, 1u);
    uint32_t item = 0u;
    uint32_t source_offset = 0u;
    uint32_t target_offset = 0u;
    uint32_t target, packed_y;

    /* The original enters the loop once even for a zero count. */
    do {
        const uint32_t entries = memory->read(context, record + 0x14u, 4u);
        const uint32_t styles = memory->read(context, r->a0 + 0x8cu, 4u);
        const uint32_t entry = memory->read(context, entries + source_offset, 4u);
        const uint32_t id = memory->read(context, entry + 2u, 1u);
        const uint32_t style = styles + id * 32u;
        const uint32_t exponent_x = memory->read(context, style + 0xau, 1u);
        const uint32_t exponent_y = memory->read(context, style + 0xbu, 1u);
        const uint32_t scale_x = env->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED,
                                               1u << (exponent_x & 31u), 0u);
        r->f14 = env->floating(context, STUDY_ACTIVATION_DIVIDE, r->f13, scale_x);
        ++item;
        source_offset += 8u;
        const uint32_t scale_y = env->floating(context, STUDY_ACTIVATION_CONVERT_SIGNED,
                                               1u << (exponent_y & 31u), 0u);
        r->f15 = env->floating(context, STUDY_ACTIVATION_DIVIDE, r->f12, scale_y);

        memory->write(context, frame, 4u, r->f14);
        const uint32_t packed_x = (memory->read(context, frame, 4u) >> 8) | 0x4a000000u;
        memory->write(context, frame + 4u, 4u, r->f15);
        uint32_t link = memory->read(context, record + 0xcu, 4u);
        target = memory->read(context, link, 4u) + target_offset;
        memory->write(context, target + 0x20u, 4u, packed_x);
        const uint32_t raw_y = memory->read(context, frame + 4u, 4u);
        link = memory->read(context, record + 0xcu, 4u);
        target = memory->read(context, link, 4u) + target_offset;
        packed_y = (raw_y >> 8) | 0x4b000000u;
        memory->write(context, target + 0x24u, 4u, packed_y);
        target_offset += 0x30u;
    } while (item < count);

    r->v0 = record;
    r->v1 = packed_y;
    r->a1 = 0x4b000000u;
    r->a2 = target_offset;
    r->a3 = 0x4a000000u;
    r->t0 = 1u;
    r->t1 = source_offset;
    r->t2 = count;
    r->t3 = item;
    r->t4 = 0u;
    r->t5 = target;
    r->sp = frame + 16u;
}
