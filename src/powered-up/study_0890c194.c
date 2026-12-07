#include "study_effect_activation.h"

void study_0890c194(study_activation *env, study_activation_registers *r);

enum { FRAME = 48u, RECORD_STRIDE = 240u, DESCRIPTOR_STRIDE = 80u };

typedef struct updater {
    study_activation *env;
    study_activation_registers *r;
    uint32_t owner;
} updater;

static uint32_t read(const updater *u, uint32_t at, uint32_t width)
{
    return u->env->memory.read(u->env->memory.context, at, width);
}

static void write(const updater *u, uint32_t at, uint32_t width, uint32_t word)
{
    u->env->memory.write(u->env->memory.context, at, width, word);
}

static uint32_t signed_half(const updater *u, uint32_t at)
{
    return (read(u, at, 2u) ^ 0x8000u) - 0x8000u;
}

static uint32_t integer_float(const updater *u, uint32_t word)
{
    return u->env->floating(u->env->memory.context, STUDY_ACTIVATION_CONVERT_SIGNED, word, 0u);
}

static uint32_t ratio(const updater *u, uint32_t numerator, uint32_t denominator)
{
    return u->env->floating(u->env->memory.context, STUDY_ACTIVATION_DIVIDE, numerator, denominator);
}

static uint32_t dimension(uint32_t exponent)
{
    return 16u << (exponent & 31u);
}

static uint32_t material(const updater *u, uint32_t descriptor)
{
    const uint32_t index = read(u, descriptor + 0x35u, 1u);
    return read(u, u->owner + 0x8cu, 4u) + 32u * index;
}

static int write_flags(const updater *u, uint32_t record)
{
    uint32_t flags = read(u, record + 4u, 4u);
    if ((flags & 0x08000000u) != 0u)
        return 0;
    const uint32_t dirty = (flags & 4u) != 0u;
    flags = read(u, record + 4u, 4u);
    write(u, record + 0x60u, 4u, 0x1d000000u | dirty);
    const uint32_t textured = flags & 1u;
    flags = read(u, record + 4u, 4u);
    write(u, record + 0x70u, 4u, 0x21000000u | textured);
    write(u, record + 0x9cu, 4u, 0xe7000000u | textured);
    write(u, record + 0x74u, 4u, 0xdbff2006u);
    write(u, record + 0x78u, 4u, 0x22000000u | ((flags >> 1) & 1u));
    return 1;
}

static void resize(const updater *u, uint32_t record, uint32_t descriptor, uint32_t command, uint32_t x)
{
    const uint32_t width = x == 0u ? read(u, material(u, descriptor) + 10u, 1u) : x;
    write(u, record + 0xc8u, 2u, dimension(width) - 1u);
    const uint32_t x_again = signed_half(u, command);
    const uint32_t height = x_again == 0u ? signed_half(u, command + 2u)
                                         : read(u, material(u, descriptor) + 11u, 1u);
    write(u, record + 0xcau, 2u, dimension(height) - 1u);
}

static void apply_texture(const updater *u, uint32_t record, uint32_t count, uint32_t x, uint32_t y)
{
    uint32_t index = 0u;
    do {
        const uint32_t start = read(u, record + 20u, 4u);
        const uint32_t row = read(u, start + 8u * index, 4u);
        const uint32_t type = read(u, row + 2u, 1u);
        if (type == read(u, record + 0xc3u, 1u)) {
            const uint32_t left = read(u, read(u, record + 12u, 4u), 4u) + 48u * index;
            write(u, left + 32u, 4u, x);
            const uint32_t right = read(u, read(u, record + 12u, 4u), 4u) + 48u * index;
            write(u, right + 36u, 4u, y);
        }
        ++index;
    } while (index < count);
}

static void scroll(const updater *u, uint32_t record, uint32_t descriptor, uint32_t command, uint32_t x)
{
    const uint32_t start_x = signed_half(u, record + 0xc4u);
    const uint32_t mask_x = read(u, record + 0xc8u, 2u);
    write(u, record + 0xc4u, 2u, (start_x + x) & mask_x);
    const uint32_t start_y = signed_half(u, record + 0xc6u);
    const uint32_t dy = signed_half(u, command + 2u);
    const uint32_t mask_y = read(u, record + 0xcau, 2u);
    write(u, record + 0xc6u, 2u, (start_y + dy) & mask_y);
    const uint32_t texture = material(u, descriptor);
    const uint32_t width = dimension(read(u, texture + 10u, 1u));
    const uint32_t height = dimension(read(u, texture + 11u, 1u));
    const uint32_t position_x = signed_half(u, record + 0xc4u);
    const uint32_t den_x = integer_float(u, width);
    const uint32_t num_x = integer_float(u, position_x);
    const uint32_t u_ratio = ratio(u, num_x, den_x);
    const uint32_t position_y = signed_half(u, record + 0xc6u);
    const uint32_t count = read(u, record + 1u, 1u);
    const uint32_t den_y = integer_float(u, height);
    const uint32_t num_y = integer_float(u, position_y);
    const uint32_t v_ratio = ratio(u, num_y, den_y);
    write(u, u->r->sp, 4u, u_ratio);
    const uint32_t packed_x = 0x4a000000u | (read(u, u->r->sp, 4u) >> 8);
    write(u, u->r->sp + 4u, 4u, v_ratio);
    const uint32_t packed_y = 0x4b000000u | (read(u, u->r->sp + 4u, 4u) >> 8);
    apply_texture(u, record, count, packed_x, packed_y);
}

static void command_progress(const updater *u, uint32_t record, uint32_t command, uint32_t opcode)
{
    if (opcode == 0u || opcode == 3u) {
        const uint32_t index = read(u, record + 0xc2u, 1u);
        const uint32_t length = read(u, record + 0xc1u, 1u);
        write(u, record + 0xc2u, 1u, index + 1u);
        if (read(u, record + 0xc2u, 1u) >= length)
            write(u, record + 0xc2u, 1u, 0u);
    } else if (opcode == 1u) {
        write(u, record + 0xc2u, 1u, read(u, command + 7u, 1u));
    } else if (opcode == 2u) {
        write(u, record + 0xc0u, 1u, 0u);
    }
    write(u, record + 0xccu, 4u, read(u, command + 4u, 2u));
}

static void animate(const updater *u, uint32_t record, uint32_t descriptor)
{
    const uint32_t index = read(u, record + 0xc2u, 1u);
    const uint32_t command = read(u, descriptor + 0x30u, 4u) + 8u * index;
    const uint32_t timer = read(u, record + 0xccu, 4u) - 1u;
    write(u, record + 0xccu, 4u, timer);
    if (timer != 0u && timer < 0x80000000u)
        return;
    const uint32_t opcode = read(u, command + 6u, 1u);
    const uint32_t x = signed_half(u, command);
    if (opcode == 3u)
        resize(u, record, descriptor, command, x);
    else
        scroll(u, record, descriptor, command, x);
    command_progress(u, record, command, read(u, command + 6u, 1u));
}

void study_0890c194(study_activation *env, study_activation_registers *r)
{
    const updater u = {env, r, r->a0};
    r->sp -= FRAME;
    uint32_t record = read(&u, u.owner + 0x7cu, 4u);
    uint32_t descriptor = read(&u, u.owner + 0x78u, 4u) + 16u;
    uint32_t *const saved[] = {&r->s0, &r->s1, &r->s2, &r->s3, &r->s4, &r->s5, &r->s6, &r->s7};
    const uint32_t save_order[] = {1u, 4u, 5u, 0u, 2u, 3u};
    for (uint32_t i = 0; i < 6u; ++i) {
        const uint32_t index = save_order[i];
        write(&u, r->sp + 8u + 4u * index, 4u, *saved[index]);
    }
    uint32_t count = read(&u, u.owner + 0x68u, 2u);
    write(&u, r->sp + 32u, 4u, r->s6);
    write(&u, r->sp + 36u, 4u, r->s7);
    do {
        if (read(&u, record, 1u) != 0u && write_flags(&u, record) && read(&u, record + 0xc0u, 1u) != 0u)
            animate(&u, record, descriptor);
        record += RECORD_STRIDE;
        descriptor += DESCRIPTOR_STRIDE;
    } while (--count != 0u);
    for (uint32_t i = 0; i < 8u; ++i)
        *saved[i] = read(&u, r->sp + 8u + 4u * i, 4u);
    r->sp += FRAME;
}
