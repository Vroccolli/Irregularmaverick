#include "study_effect_activation.h"

void study_08a05fac(study_activation *env, study_activation_registers *r);

void study_08a05fac(study_activation *env, study_activation_registers *r)
{
    study_slots *m = &env->memory;
    void *context = m->context;
    uint32_t (*fp)(void *, study_activation_operation, uint32_t, uint32_t) = env->floating;
    const uint32_t frame = r->sp - 16u;
    r->sp = frame;
    m->write(context, frame, 4u, r->f12);
    r->a0 = m->read(context, frame, 4u) & 0x7fffffffu;
    r->a1 = r->a0 < 0x32000000u;
    r->a2 = r->f0 = 0x3f800000u;
    if (r->a1 != 0u) {
        r->f14 = fp(context, STUDY_ACTIVATION_TRUNCATE, r->f12, 0u);
        r->a1 = r->f14;
    }
    if (r->a0 >= 0x32000000u || r->a1 != 0u) {
        r->f14 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f12, r->f12);
        r->f15 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f14, 0xad47d74eu);
        r->f16 = 0x310f74f6u;
        r->f15 = fp(context, STUDY_ACTIVATION_ADD, r->f15, r->f16);
        r->f17 = 0xb493f27cu;
        r->f15 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f14, r->f15);
        r->f18 = 0x37d00d01u;
        r->f15 = fp(context, STUDY_ACTIVATION_ADD, r->f15, r->f17);
        r->f16 = 0xbab60b61u;
        r->f15 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f14, r->f15);
        r->f12 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f12, r->f13);
        r->f15 = fp(context, STUDY_ACTIVATION_ADD, r->f15, r->f18);
        r->a2 = 0x3f000000u;
        r->f17 = 0x3d2aaaabu;
        r->f15 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f14, r->f15);
        r->f13 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f14, r->a2);
        r->f15 = fp(context, STUDY_ACTIVATION_ADD, r->f15, r->f16);
        r->a1 = r->a0 < 0x3e99999au;
        r->f15 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f14, r->f15);
        r->f15 = fp(context, STUDY_ACTIVATION_ADD, r->f15, r->f17);
        r->f15 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f14, r->f15);
        r->f14 = fp(context, STUDY_ACTIVATION_MULTIPLY, r->f15, r->f14);
        r->f12 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f14, r->f12);
        if (r->a1 == 0u) {
            r->a1 = 0x01000000u;
            if (r->a0 > 0x3f480000u) {
                r->a0 = r->f14 = 0x3e900000u;
            } else {
                r->a0 -= r->a1;
                m->write(context, frame + 4u, 4u, r->a0);
                r->f14 = m->read(context, frame + 4u, 4u);
            }
            r->f13 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f13, r->f14);
            r->f0 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f0, r->f14);
        }
        r->f12 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f13, r->f12);
        r->f0 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f0, r->f12);
    }
    r->sp = frame + 16u;
}
