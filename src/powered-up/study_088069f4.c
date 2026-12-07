#include "study_effect_activation.h"

void study_088069f4(study_activation *env, study_activation_registers *r);

void study_088069f4(study_activation *env, study_activation_registers *r)
{
    study_slots *m = &env->memory;
    void *context = m->context;
    uint32_t (*fp)(void *, study_activation_operation, uint32_t, uint32_t) = env->floating;
    const uint32_t frame = r->sp - 48u;
    const uint32_t bounds = r->a0;
    const uint32_t output = r->a1;
    const uint32_t target = r->a2;
    r->sp = frame;

    r->f12 = m->read(context, target, 4u);
    r->f13 = m->read(context, target + 4u, 4u);
    r->a3 = r->f12;
    r->f14 = m->read(context, target + 8u, 4u);
    r->a2 = r->f14;
    m->write(context, frame + 0xcu, 4u, r->a3);
    m->write(context, frame + 0x10u, 4u, r->f13);
    r->f14 = m->read(context, frame + 0x10u, 4u);
    r->f15 = m->read(context, bounds + 0x3cu, 4u);
    r->f16 = m->read(context, frame + 0xcu, 4u);
    r->f14 = fp(context, STUDY_ACTIVATION_ADD, r->f14, r->f15);
    r->f13 = m->read(context, output, 4u);
    m->write(context, frame + 0x14u, 4u, r->a2);
    r->f17 = m->read(context, bounds + 0x70u, 4u);
    r->f12 = m->read(context, output + 4u, 4u);

    r->f15 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f16, r->f13);
    r->condition = fp(context, STUDY_ACTIVATION_LESS, r->f15, r->f17);
    m->write(context, frame + 0x10u, 4u, r->f14);
    if (r->condition) {
        r->f13 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f16, r->f17);
        m->write(context, output, 4u, r->f13);
    } else {
        r->f17 = r->f15;
        r->f15 = m->read(context, bounds + 0x78u, 4u);
        r->condition = fp(context, STUDY_ACTIVATION_LESS_EQUAL, r->f17, r->f15);
        if (!r->condition) {
            r->f13 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f16, r->f15);
            m->write(context, output, 4u, r->f13);
        }
    }

    r->f15 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f14, r->f12);
    r->f16 = m->read(context, bounds + 0x74u, 4u);
    r->condition = fp(context, STUDY_ACTIVATION_LESS, r->f15, r->f16);
    if (r->condition) {
        r->f12 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f14, r->f16);
        m->write(context, output + 4u, 4u, r->f12);
    } else {
        r->f16 = r->f15;
        r->f15 = m->read(context, bounds + 0x7cu, 4u);
        r->condition = fp(context, STUDY_ACTIVATION_LESS_EQUAL, r->f16, r->f15);
        if (!r->condition) {
            r->f12 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f14, r->f15);
            m->write(context, output + 4u, 4u, r->f12);
        }
    }

    r->f15 = m->read(context, bounds + 0x40u, 4u);
    r->f16 = m->read(context, bounds + 0x68u, 4u);
    r->f14 = m->read(context, bounds + 0x44u, 4u);
    r->f17 = m->read(context, bounds + 0x6cu, 4u);
    r->f15 = fp(context, STUDY_ACTIVATION_ADD, r->f15, r->f16);
    r->f18 = m->read(context, bounds + 0x48u, 4u);
    r->f14 = fp(context, STUDY_ACTIVATION_ADD, r->f14, r->f17);
    r->f19 = m->read(context, bounds + 0x4cu, 4u);
    r->f16 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f18, r->f16);
    m->write(context, frame + 0x18u, 4u, r->f15);
    r->condition = fp(context, STUDY_ACTIVATION_LESS, r->f13, r->f15);
    r->f17 = fp(context, STUDY_ACTIVATION_SUBTRACT, r->f19, r->f17);
    m->write(context, frame + 0x1cu, 4u, r->f14);
    m->write(context, frame + 0x20u, 4u, r->f16);
    m->write(context, frame + 0x24u, 4u, r->f17);
    if (r->condition) {
        m->write(context, output, 4u, r->f15);
    } else {
        r->f15 = r->f13;
        r->f13 = m->read(context, frame + 0x20u, 4u);
        r->condition = fp(context, STUDY_ACTIVATION_LESS_EQUAL, r->f15, r->f13);
        if (!r->condition)
            m->write(context, output, 4u, r->f13);
    }
    r->condition = fp(context, STUDY_ACTIVATION_LESS, r->f12, r->f14);
    if (r->condition) {
        m->write(context, output + 4u, 4u, r->f14);
    } else {
        r->f13 = r->f12;
        r->f12 = m->read(context, frame + 0x24u, 4u);
        r->condition = fp(context, STUDY_ACTIVATION_LESS_EQUAL, r->f13, r->f12);
        if (!r->condition)
            m->write(context, output + 4u, 4u, r->f12);
    }
    r->sp = frame + 48u;
}
