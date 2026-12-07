#include "study_effect_activation.h"

void study_08a06d10(study_activation *env, study_activation_registers *r);

static void stack_return(study_activation *env, study_activation_registers *r,
                         uint32_t frame, uint32_t bits)
{
    env->memory.write(env->memory.context, frame + 4u, 4u, bits);
    r->f0 = env->memory.read(env->memory.context, frame + 4u, 4u);
    r->sp = frame + 16u;
}

void study_08a06d10(study_activation *env, study_activation_registers *r)
{
    study_slots *memory = &env->memory;
    void *context = memory->context;
    const uint32_t frame = r->sp - 16u;
    r->sp = frame;
    memory->write(context, frame, 4u, r->f12);
    const uint32_t bits = memory->read(context, frame, 4u);
    const int exponent = (int)((bits >> 23) & 255u) - 127;
    r->a1 = (uint32_t)exponent;
    r->a2 = bits;

    if (exponent >= 23) {
        r->a0 = 128u;
        r->f0 = r->f12;
        if (exponent == 128) {
            r->f0 = env->floating(context, STUDY_ACTIVATION_ADD, r->f12, r->f12);
        }
        r->sp = frame + 16u;
        return;
    }

    uint32_t fraction_mask = 0u;
    if (exponent >= 0) {
        fraction_mask = 0x007fffffu >> (unsigned)exponent;
        r->a0 = fraction_mask;
        r->a3 = 0x71490000u;
        if ((bits & fraction_mask) == 0u) {
            r->f0 = r->f12;
            r->sp = frame + 16u;
            return;
        }
        r->a3 = 0x7149f2cau;
    } else {
        r->a0 = 0x7149f2cau;
    }

    r->f13 = 0u;
    r->f14 = 0x7149f2cau;
    r->f12 = env->floating(context, STUDY_ACTIVATION_ADD, r->f12, r->f14);
    r->condition = env->floating(context, STUDY_ACTIVATION_LESS_EQUAL, r->f12, r->f13);
    if (r->condition != 0u) {
        stack_return(env, r, frame, bits);
        return;
    }

    const int negative = (bits & 0x80000000u) != 0u;
    if (exponent < 0) {
        r->a0 = negative ? bits & 0x7fffffffu : 0x80000000u;
        r->a2 = negative ? (r->a0 == 0u ? bits : 0xbf800000u) : 0u;
    } else {
        r->a3 = 0x00800000u;
        r->a0 = ~fraction_mask;
        if (negative) {
            r->a1 = 0x00800000u >> (unsigned)exponent;
            r->a2 += r->a1;
        }
        r->a2 &= r->a0;
    }
    stack_return(env, r, frame, r->a2);
}
