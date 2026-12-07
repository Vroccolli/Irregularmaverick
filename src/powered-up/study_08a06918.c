#include "study_effect_activation.h"

void study_08a06918(study_activation *env, study_activation_registers *r);

void study_08a06918(study_activation *env, study_activation_registers *r)
{
    const uint32_t stack = r->sp - 16u;
    void *context = env->memory.context;
    uint32_t (*evaluate)(void *, study_activation_operation, uint32_t, uint32_t) = env->floating;
    const uint32_t x = r->f12;
    r->sp = stack;
    env->memory.write(context, stack, 4u, x);
    const uint32_t magnitude = env->memory.read(context, stack, 4u) & 0x7fffffffu;
    if (magnitude < 0x32000000u) {
        r->a2 = 0x32000000u;
        r->f14 = evaluate(context, STUDY_ACTIVATION_TRUNCATE, x, 0u);
        r->a1 = r->f14;
        if (r->a1 == 0u) {
            r->f0 = x;
            r->sp = stack + 16u;
            return;
        }
    }

    const uint32_t square = evaluate(context, STUDY_ACTIVATION_MULTIPLY, x, x);
    uint32_t p = evaluate(context, STUDY_ACTIVATION_MULTIPLY, square, 0x2f2ec9d3u);
    p = evaluate(context, STUDY_ACTIVATION_ADD, p, 0xb2d72f34u);
    p = evaluate(context, STUDY_ACTIVATION_MULTIPLY, square, p);
    p = evaluate(context, STUDY_ACTIVATION_ADD, p, 0x3638ef1bu);
    uint32_t cube = evaluate(context, STUDY_ACTIVATION_MULTIPLY, x, square);
    p = evaluate(context, STUDY_ACTIVATION_MULTIPLY, square, p);
    p = evaluate(context, STUDY_ACTIVATION_ADD, p, 0xb9500d01u);
    p = evaluate(context, STUDY_ACTIVATION_MULTIPLY, square, p);
    /* Both modes execute this add in the branch delay slot. */
    p = evaluate(context, STUDY_ACTIVATION_ADD, p, 0x3c088889u);

    const uint32_t coefficient = 0xbe2aaaabu;
    r->a1 = coefficient;
    r->a2 = 0xbe2a0000u;
    r->f16 = square;
    r->f18 = 0xb9500d01u;
    r->f19 = 0x3c088889u;
    if (r->a0 == 0u) {
        r->f17 = 0x3638ef1bu;
        r->f14 = p;
        r->f15 = cube;
        uint32_t correction = evaluate(context, STUDY_ACTIVATION_MULTIPLY, p, square);
        correction = evaluate(context, STUDY_ACTIVATION_ADD, correction, coefficient);
        r->f13 = correction;
        correction = evaluate(context, STUDY_ACTIVATION_MULTIPLY, cube, correction);
        r->f0 = evaluate(context, STUDY_ACTIVATION_ADD, x, correction);
    } else {
        r->a0 = 0x3f000000u;
        const uint32_t tail = r->f13;
        p = evaluate(context, STUDY_ACTIVATION_MULTIPLY, p, cube);
        r->f17 = evaluate(context, STUDY_ACTIVATION_MULTIPLY, tail, r->a0);
        r->f15 = evaluate(context, STUDY_ACTIVATION_MULTIPLY, cube, coefficient);
        p = evaluate(context, STUDY_ACTIVATION_SUBTRACT, r->f17, p);
        r->f14 = evaluate(context, STUDY_ACTIVATION_MULTIPLY, square, p);
        r->f13 = evaluate(context, STUDY_ACTIVATION_SUBTRACT, r->f14, tail);
        const uint32_t correction = evaluate(context, STUDY_ACTIVATION_SUBTRACT, r->f13, r->f15);
        r->f0 = evaluate(context, STUDY_ACTIVATION_SUBTRACT, x, correction);
    }
    r->sp = stack + 16u;
}
