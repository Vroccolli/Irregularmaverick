#include "study_effect_activation.h"

void study_08806710(study_activation *env, study_activation_registers *r);

typedef struct moving_bounds {
    study_activation *env;
    study_activation_registers *r;
    uint32_t owner;
} moving_bounds;

static uint32_t read(const moving_bounds *s, uint32_t address)
{
    return s->env->memory.read(s->env->memory.context, address, 4u);
}

static uint32_t load(const moving_bounds *s, uint32_t offset)
{
    return read(s, s->owner + offset);
}

static void write(const moving_bounds *s, uint32_t offset, uint32_t width, uint32_t bits)
{
    s->env->memory.write(s->env->memory.context, s->owner + offset, width, bits);
}

static uint32_t fp(const moving_bounds *s, study_activation_operation op, uint32_t a, uint32_t b)
{
    return s->env->floating(s->env->memory.context, op, a, b);
}

static int compare(const moving_bounds *s, study_activation_operation op, uint32_t a, uint32_t b)
{
    s->r->condition = fp(s, op, a, b) != 0u;
    return s->r->condition;
}

static uint32_t relative_limit(const moving_bounds *s, uint32_t child, int vertical, uint32_t *raw)
{
    if (vertical) {
        const uint32_t origin = load(s, 60u);
        *raw = read(s, child + 48u);
        return fp(s, STUDY_ACTIVATION_ADD, *raw, origin);
    }
    *raw = read(s, child + 44u);
    return *raw;
}

static void edge(const moving_bounds *s, uint32_t position, int upper, int vertical, uint32_t goal)
{
    const uint32_t center = load(s, vertical ? 4u : 0u);
    const uint32_t margin = load(s, vertical ? 108u : 104u);
    const uint32_t step_offset = vertical ? 100u : 96u;
    const study_activation_operation move = upper ? STUDY_ACTIVATION_ADD : STUDY_ACTIVATION_SUBTRACT;
    const study_activation_operation adjust = upper ? STUDY_ACTIVATION_SUBTRACT : STUDY_ACTIVATION_ADD;
    const uint32_t start = fp(s, move, center, margin);
    const int immediate = upper ? compare(s, STUDY_ACTIVATION_LESS, goal, start)
                                : !compare(s, STUDY_ACTIVATION_LESS_EQUAL, goal, start);
    write(s, 24u, 1u, 1u);
    if (immediate) {
        const uint32_t step = load(s, step_offset);
        const uint32_t result = fp(s, adjust, start, step);
        const int snap = upper ? !compare(s, STUDY_ACTIVATION_LESS, goal, result)
                               : compare(s, STUDY_ACTIVATION_LESS_EQUAL, goal, result);
        write(s, position, 4u, result);
        if (snap)
            write(s, position, 4u, goal);
        return;
    }

    const uint32_t child = load(s, 224u);
    uint32_t raw;
    const uint32_t limit_center = relative_limit(s, child, vertical, &raw);
    const uint32_t bound = fp(s, move, limit_center, margin);
    const int at_bound = upper ? !compare(s, STUDY_ACTIVATION_LESS, start, bound)
                               : compare(s, STUDY_ACTIVATION_LESS_EQUAL, start, bound);
    if (at_bound) {
        write(s, position, 4u, goal);
        return;
    }

    const uint32_t child_end = read(s, child + (vertical ? 60u : 56u));
    const uint32_t step = load(s, step_offset);
    const uint32_t difference = fp(s, STUDY_ACTIVATION_SUBTRACT, raw, child_end);
    const int clamp = upper ? compare(s, STUDY_ACTIVATION_LESS, difference, 0u)
                            : !compare(s, STUDY_ACTIVATION_LESS_EQUAL, difference, 0u);
    const uint32_t shifted = fp(s, STUDY_ACTIVATION_ADD, clamp ? 0u : difference, start);
    const uint32_t result = fp(s, move, shifted, step);
    const int snap = upper ? compare(s, STUDY_ACTIVATION_LESS_EQUAL, bound, result)
                           : !compare(s, STUDY_ACTIVATION_LESS, bound, result);
    write(s, position, 4u, result);
    if (snap)
        write(s, position, 4u, goal);
}

void study_08806710(study_activation *env, study_activation_registers *r)
{
    const moving_bounds s = {env, r, r->a0};
    const uint32_t old_left = load(&s, 64u);
    const uint32_t left = load(&s, 80u);
    write(&s, 24u, 1u, 0u);
    const uint32_t top = load(&s, 84u);
    const int left_done = compare(&s, STUDY_ACTIVATION_EQUAL, old_left, left);
    const uint32_t right = load(&s, 88u);
    const uint32_t bottom = load(&s, 92u);
    if (!left_done)
        edge(&s, 64u, 0, 0, left);
    if (!compare(&s, STUDY_ACTIVATION_EQUAL, load(&s, 68u), top))
        edge(&s, 68u, 0, 1, top);
    if (!compare(&s, STUDY_ACTIVATION_EQUAL, load(&s, 72u), right))
        edge(&s, 72u, 1, 0, right);
    if (!compare(&s, STUDY_ACTIVATION_EQUAL, load(&s, 76u), bottom))
        edge(&s, 76u, 1, 1, bottom);
}
