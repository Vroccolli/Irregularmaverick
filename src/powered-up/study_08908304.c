#include "study_effect_activation.h"

void study_08908304(study_activation *env, study_activation_registers *r);

void study_08908304(study_activation *env, study_activation_registers *r)
{
    static const uint32_t offsets[] = {0u, 4u, 8u, 16u, 20u, 24u, 32u, 36u, 40u, 48u, 52u, 56u};
    void *context = env->memory.context;
    r->t0 = 0x2a000000u;
    r->a3 = 0x2b000000u;
    for (uint32_t i = 0u; i < 8u; ++i) {
        const uint32_t selector = env->memory.read(context, r->a1 + 16u + i, 1u);
        if (selector & 128u)
            continue;

        const uint32_t base = env->memory.read(context, r->a0 + 264u, 4u);
        const uint32_t row = base + 64u * selector;
        r->v1 = r->t0 | (12u * i);
        env->memory.write(context, r->a2, 4u, r->v1);
        r->a2 += 4u;
        for (uint32_t j = 0u; j < 12u; ++j) {
            const uint32_t word = env->memory.read(context, row + offsets[j], 4u);
            env->memory.write(context, r->a2, 4u, r->a3 | (word >> 8u));
            r->a2 += 4u;
        }
    }
    r->t1 = 96u;
    r->t2 = 0u;
    r->t3 = 8u;
    r->v0 = r->a2;
}
