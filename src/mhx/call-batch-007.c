#include "call_leaf.h"

uint32_t mhx_08915db0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 << 4u;
    uint32_t value_3 = in->registers.a1 + value_2;
    uint32_t value_4 = value_3 << 3u;
    uint32_t value_5 = value_2 + value_4;
    uint32_t value_6 = in->registers.a0 + value_5;
    uint32_t value_7 = value_6 + (12u);
    uint32_t value_8 = 0u | 0x1eu;
    memory->write(memory->context, value_7 + 0x0u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_7 + 0x2u, 1u, value_8 & 0xffu);
    uint32_t value_11 = 0u | 0x4u;
    memory->write(memory->context, value_7 + 0x3u, 1u, value_11 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, value_7 + (0u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x1u, 1u, value_11 & 0xffu);
    uint32_t value_15 = value_13 | 0u;
    uint32_t value_16 = value_7 + (4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_19 = 0u | 0x18u;
    const uint32_t arguments[4] = { value_16, value_15, value_19, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c634u, 0x08915dfcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08915110(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 << 4u;
    uint32_t value_3 = in->registers.a1 + value_2;
    uint32_t value_4 = value_3 << 3u;
    uint32_t value_5 = value_2 + value_4;
    uint32_t value_6 = in->registers.a0 + value_5;
    uint32_t value_7 = value_6 + (12u);
    uint32_t value_8 = (memory->read(memory->context, value_7 + (0u), 1u) & 0xffu);
    uint32_t value_9 = (memory->read(memory->context, value_7 + (1u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x0u, 1u, in->registers.a2 & 0xffu);
    memory->write(memory->context, value_7 + 0x2u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_7 + 0x3u, 1u, value_9 & 0xffu);
    uint32_t value_13 = (memory->read(memory->context, value_7 + (0u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x1u, 1u, in->registers.a3 & 0xffu);
    uint32_t value_15 = value_7 + (4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_18 = 0u | 0x18u;
    const uint32_t arguments[4] = { value_15, value_13, value_18, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c634u, 0x08915158u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891eee0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a0 + (0u), 4u);
    uint32_t value_3 = memory->read(memory->context, in->registers.a0 + (4u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_2);
    uint32_t value_5 = memory->read(memory->context, in->registers.a0 + (8u), 4u);
    memory->write(memory->context, sp + 0x14u, 4u, value_3);
    uint32_t value_7 = memory->read(memory->context, in->registers.a0 + (12u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_5);
    uint32_t value_9 = memory->read(memory->context, in->registers.a0 + (16u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_7);
    memory->write(memory->context, sp + 0x20u, 4u, value_7);
    uint32_t value_12 = memory->read(memory->context, in->registers.a0 + (20u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_9);
    memory->write(memory->context, sp + 0x28u, 4u, value_12);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_17 = sp + (16u);
    const uint32_t arguments[4] = { value_17, value_9, value_7, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891d174u, 0x0891ef24u, sp, arguments);
    (void)result;
    uint32_t value_18 = 0u | 0u;
    (void)memory->read(memory->context, sp + 44u, 4u);
    return value_18;
}

uint32_t mhx_0891bf70(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_8 = 0u | 0x4u;
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    uint32_t value_10 = in->registers.a0 & 0xfu;
    memory->write(memory->context, sp + 0x10u, 2u, value_8 & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 1u, value_10 & 0xffu);
    uint32_t value_13 = 0x10000000u;
    uint32_t value_14 = sp + (16u);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_17 = value_13 + (2u);
    const uint32_t arguments[4] = { value_14, value_17, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c62cu, 0x0891bfb4u, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_0891bfc0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_8 = 0u | 0x4u;
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    uint32_t value_10 = in->registers.a0 & 0xfu;
    memory->write(memory->context, sp + 0x10u, 2u, value_8 & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 1u, value_10 & 0xffu);
    uint32_t value_13 = 0x10000000u;
    uint32_t value_14 = sp + (16u);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_17 = value_13 + (1u);
    const uint32_t arguments[4] = { value_14, value_17, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c62cu, 0x0891c004u, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_08915164(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 << 4u;
    uint32_t value_3 = in->registers.a1 + value_2;
    uint32_t value_4 = value_3 << 3u;
    uint32_t value_5 = value_2 + value_4;
    uint32_t value_6 = in->registers.a0 + value_5;
    uint32_t value_7 = value_6 + (12u);
    uint32_t value_8 = (memory->read(memory->context, value_7 + (2u), 1u) & 0xffu);
    uint32_t value_9 = (memory->read(memory->context, value_7 + (3u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x0u, 1u, value_8 & 0xffu);
    uint32_t value_11 = (memory->read(memory->context, value_7 + (0u), 1u) & 0xffu);
    memory->write(memory->context, value_7 + 0x1u, 1u, value_9 & 0xffu);
    uint32_t value_13 = value_7 + (4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_16 = 0u | 0x18u;
    const uint32_t arguments[4] = { value_13, value_11, value_16, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c634u, 0x089151a4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08915708(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = in->registers.a1 << 4u;
    uint32_t value_3 = value_2 + value_2;
    uint32_t value_4 = value_2 + value_3;
    uint32_t value_5 = in->registers.a0 + value_4;
    uint32_t value_6 = in->registers.a3 | 0u;
    (void)value_6;
    uint32_t value_7 = value_5 + (608u);
    uint32_t value_8 = in->registers.a2 | 0u;
    uint32_t value_9 = memory->read(memory->context, value_7 + (44u), 4u);
    uint32_t value_10 = value_9 << 4u;
    uint32_t value_11 = value_9 + value_10;
    uint32_t value_12 = value_11 << 3u;
    uint32_t value_13 = value_10 + value_12;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_16 = in->registers.a0 + value_13;
    const uint32_t arguments[4] = { in->registers.a0, value_7, value_16, value_8 };
    uint32_t result = environment->call(memory->context, 0x08915798u, 0x08915748u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_08905dc8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 80u;
    uint32_t value_2 = in->registers.a3 | 0u;
    (void)value_2;
    uint32_t value_3 = memory->read(memory->context, in->registers.a1 + (0u), 4u);
    uint32_t value_4 = in->registers.a2 | 0u;
    uint32_t value_5 = memory->read(memory->context, in->registers.a1 + (4u), 4u);
    uint32_t value_6 = memory->read(memory->context, in->registers.a1 + (8u), 4u);
    memory->write(memory->context, sp + 0x30u, 4u, value_3);
    uint32_t value_8 = memory->read(memory->context, in->registers.a1 + (12u), 4u);
    memory->write(memory->context, sp + 0x34u, 4u, value_5);
    memory->write(memory->context, sp + 0x38u, 4u, value_6);
    uint32_t value_11 = sp + (48u);
    memory->write(memory->context, sp + 0x3cu, 4u, value_8);
    memory->write(memory->context, sp + 64u, 4u, in->ra);
    uint32_t value_15 = value_11 | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_11, value_15, value_4 };
    uint32_t result = environment->call(memory->context, 0x08905e10u, 0x08905e04u, sp, arguments);
    (void)memory->read(memory->context, sp + 64u, 4u);
    return result;
}

uint32_t mhx_0891c010(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    memory->write(memory->context, sp + 0x10u, 2u, value_8 & 0xffffu);
    uint32_t value_11 = 0x10000000u;
    uint32_t value_12 = sp + (16u);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_15 = value_11 + (2u);
    const uint32_t arguments[4] = { value_12, value_15, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c62cu, 0x0891c04cu, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_0891c058(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    memory->write(memory->context, sp + 0x10u, 2u, value_8 & 0xffffu);
    uint32_t value_11 = 0x10000000u;
    uint32_t value_12 = sp + (16u);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_15 = value_11 + (1u);
    const uint32_t arguments[4] = { value_12, value_15, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c62cu, 0x0891c094u, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_08915754(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = in->registers.a2 << 4u;
    uint32_t value_3 = value_2 + value_2;
    uint32_t value_4 = value_2 + value_3;
    uint32_t value_5 = in->registers.a0 + value_4;
    uint32_t value_6 = value_5 + (608u);
    uint32_t value_7 = memory->read(memory->context, value_6 + (44u), 4u);
    uint32_t value_8 = value_7 << 4u;
    uint32_t value_9 = value_7 + value_8;
    uint32_t value_10 = value_9 << 3u;
    uint32_t value_11 = value_8 + value_10;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_14 = in->registers.a0 + value_11;
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, value_14, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08915798u, 0x0891578cu, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_089193f8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_7 = 0u - 1u;
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, sp + 0x10u, 4u, value_7);
    memory->write(memory->context, sp + 0x20u, 4u, value_8);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    memory->write(memory->context, sp + 40u, 4u, in->ra);
    uint32_t value_14 = sp + (16u);
    const uint32_t arguments[4] = { value_14, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919e48u, 0x08919430u, sp, arguments);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return result;
}

uint32_t mhx_089195e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_9 = 0u | 0x80u;
    memory->write(memory->context, sp + 0x28u, 4u, in->registers.a0);
    memory->write(memory->context, sp + 0x10u, 2u, value_9 & 0xffffu);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_14 = sp + (16u);
    const uint32_t arguments[4] = { value_14, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089197e4u, 0x0891961cu, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_0891bee8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_9 = 0x10000000u;
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    uint32_t value_11 = sp + (16u);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_14 = value_9 + (2u);
    const uint32_t arguments[4] = { value_11, value_14, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c62cu, 0x0891bf20u, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_0891bf2c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x10u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_9 = 0x10000000u;
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    uint32_t value_11 = sp + (16u);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_14 = value_9 + (1u);
    const uint32_t arguments[4] = { value_11, value_14, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c62cu, 0x0891bf64u, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_0891c0a0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_9 = 0u | 0x80u;
    memory->write(memory->context, sp + 0x28u, 4u, in->registers.a0);
    memory->write(memory->context, sp + 0x10u, 2u, value_9 & 0xffffu);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_14 = sp + (16u);
    const uint32_t arguments[4] = { value_14, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bea8u, 0x0891c0d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_0891c0e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 0x12u, 2u, 0u & 0xffffu);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    uint32_t value_9 = 0u | 0x80u;
    memory->write(memory->context, sp + 0x28u, 4u, in->registers.a0);
    memory->write(memory->context, sp + 0x10u, 2u, value_9 & 0xffffu);
    memory->write(memory->context, sp + 44u, 4u, in->ra);
    uint32_t value_14 = sp + (16u);
    const uint32_t arguments[4] = { value_14, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bec8u, 0x0891c11cu, sp, arguments);
    (void)memory->read(memory->context, sp + 44u, 4u);
    return result;
}

uint32_t mhx_0891bb20(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    uint32_t value_3 = 0x10000000u;
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    uint32_t value_5 = value_3 + (9u);
    uint32_t value_6 = in->registers.a0 & 0x1u;
    memory->write(memory->context, sp + 0x10u, 4u, value_5);
    memory->write(memory->context, sp + 0x18u, 1u, value_6 & 0xffu);
    uint32_t value_9 = sp + (16u);
    uint32_t value_10 = 0u | 0x1u;
    memory->write(memory->context, sp + 28u, 4u, in->ra);
    uint32_t value_13 = 0u | 0xcu;
    const uint32_t arguments[4] = { value_10, value_9, value_13, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891b734u, 0x0891bb54u, sp, arguments);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return result;
}

uint32_t mhx_08924db8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = (memory->read(memory->context, in->registers.a1 + (106u), 1u) & 0xffu);
    uint32_t value_3 = (memory->read(memory->context, in->registers.a1 + (105u), 1u) & 0xffu);
    uint32_t value_4 = in->registers.a2 & 0xffu;
    uint32_t value_5 = value_2 << 16u;
    uint32_t value_6 = value_3 << 8u;
    uint32_t value_7 = (memory->read(memory->context, in->registers.a1 + (104u), 1u) & 0xffu);
    uint32_t value_8 = value_5 + value_6;
    uint32_t value_9 = value_8 + value_7;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_12 = value_4 | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_12, value_9, value_6 };
    uint32_t result = environment->call(memory->context, 0x08924df4u, 0x08924de8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0897d80c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a0 + (11264u), 4u);
    uint32_t value_3 = value_2 << 9u;
    uint32_t value_4 = 0u - value_3;
    uint32_t value_5 = value_3 << 2u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = value_5 << 1u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = in->registers.a0 + value_8;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_12 = value_9 + (456u);
    const uint32_t arguments[4] = { value_12, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0895cf00u, 0x0897d83cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0897d848(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a0 + (11264u), 4u);
    uint32_t value_3 = value_2 << 9u;
    uint32_t value_4 = 0u - value_3;
    uint32_t value_5 = value_3 << 2u;
    uint32_t value_6 = value_4 + value_5;
    uint32_t value_7 = value_5 << 1u;
    uint32_t value_8 = value_6 + value_7;
    uint32_t value_9 = in->registers.a0 + value_8;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_12 = value_9 + (5604u);
    const uint32_t arguments[4] = { value_12, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0895cf00u, 0x0897d878u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0880e198(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = in->registers.a2 << 16u;
    uint32_t value_3 = 0x80000000u;
    uint32_t value_4 = 0x80000000u;
    uint32_t value_5 = ((value_2 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_6 = 0u - 5u;
    (void)value_6;
    uint32_t value_7 = 0u - 4u;
    (void)value_7;
    uint32_t value_8 = value_3 + (1u);
    (void)value_8;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_11 = value_4 + (2u);
    (void)value_11;
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, value_5, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0880cf24u, 0x0880e1c4u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_0880e200(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = in->registers.a2 << 16u;
    uint32_t value_3 = 0x80000000u;
    uint32_t value_4 = 0x80000000u;
    uint32_t value_5 = ((value_2 ^ 0x80000000u) >> 16u) - (0x80000000u >> 16u);
    uint32_t value_6 = 0u - 5u;
    (void)value_6;
    uint32_t value_7 = 0u - 4u;
    (void)value_7;
    uint32_t value_8 = value_3 + (1u);
    (void)value_8;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_11 = value_4 + (2u);
    (void)value_11;
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, value_5, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0880d178u, 0x0880e22cu, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_089111ac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x1cu, 4u, value_2);
    uint32_t value_4 = memory->read(memory->context, in->registers.a0 + (76u), 4u);
    uint32_t value_5 = 0u | 0x15u;
    memory->write(memory->context, value_4 + 0x30u, 4u, value_5);
    uint32_t value_7 = memory->read(memory->context, in->registers.a0 + (76u), 4u);
    uint32_t value_8 = 0u | 0x2u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, value_7 + 0x5f0u, 4u, value_8);
    const uint32_t arguments[4] = { in->registers.a0, value_7, value_8, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089114acu, 0x089111d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891bae8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x10u, 4u, 0u);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x18u, 4u, in->registers.a0);
    uint32_t value_6 = sp + (16u);
    uint32_t value_7 = 0u | 0x309u;
    memory->write(memory->context, sp + 28u, 4u, in->ra);
    uint32_t value_10 = 0u | 0xcu;
    const uint32_t arguments[4] = { value_7, value_6, value_10, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891ba04u, 0x0891bb10u, sp, arguments);
    uint32_t value_11 = memory->read(memory->context, result + (0u), 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return value_11;
}

uint32_t mhx_08985804(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 64u;
    memory->write(memory->context, sp + 0x0u, 4u, 0u);
    uint32_t value_3 = in->registers.a3 | 0u;
    (void)value_3;
    memory->write(memory->context, sp + 0x4u, 4u, 0u);
    uint32_t value_5 = 0u | 0u;
    uint32_t value_6 = 0u | 0u;
    (void)value_6;
    uint32_t value_7 = 0u | 0u;
    (void)value_7;
    uint32_t value_8 = 0u | 0u;
    (void)value_8;
    memory->write(memory->context, sp + 48u, 4u, in->ra);
    memory->write(memory->context, sp + 0x8u, 4u, 0u);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, value_5 };
    uint32_t result = environment->call(memory->context, 0x08985560u, 0x08985830u, sp, arguments);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return result;
}

uint32_t mhx_0880e168(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = 0x80000000u;
    uint32_t value_3 = 0x80000000u;
    uint32_t value_4 = 0u - 5u;
    uint32_t value_5 = 0u - 4u;
    uint32_t value_6 = value_2 + (1u);
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_9 = value_3 + (2u);
    (void)value_9;
    const uint32_t arguments[4] = { in->registers.a0, value_4, value_6, value_5 };
    uint32_t result = environment->call(memory->context, 0x0880cdf8u, 0x0880e18cu, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_0880e1d0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = 0x80000000u;
    uint32_t value_3 = 0x80000000u;
    uint32_t value_4 = 0u - 5u;
    uint32_t value_5 = 0u - 4u;
    uint32_t value_6 = value_2 + (1u);
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_9 = value_3 + (2u);
    (void)value_9;
    const uint32_t arguments[4] = { in->registers.a0, value_4, value_6, value_5 };
    uint32_t result = environment->call(memory->context, 0x0880cfdcu, 0x0880e1f4u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_08848e10(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x314u, 2u, value_2 & 0xffffu);
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_9 = value_6 + (21u);
    const uint32_t arguments[4] = { in->registers.a0, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08848e34u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08848e40(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x314u, 2u, value_2 & 0xffffu);
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_9 = value_6 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08848e64u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088490c4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x314u, 2u, value_2 & 0xffffu);
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_9 = value_6 + (21u);
    const uint32_t arguments[4] = { in->registers.a0, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088490e8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088490f4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x314u, 2u, value_2 & 0xffffu);
    uint32_t value_6 = 0x00010000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_9 = value_6 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08849118u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08993308(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a0 + 0u;
    uint32_t value_3 = sp + 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, sp + 0x0u, 4u, value_2);
    memory->write(memory->context, sp + 0x4u, 4u, in->registers.a1);
    memory->write(memory->context, sp + 0x8u, 4u, in->registers.a2);
    memory->write(memory->context, sp + 0xcu, 4u, in->registers.a3);
    const uint32_t arguments[4] = { value_3, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08993858u, 0x0899332cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0880bf68(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = in->registers.a2 | 0u;
    (void)value_2;
    uint32_t value_3 = in->registers.a1 + (708u);
    uint32_t value_4 = in->registers.a1 + (44u);
    uint32_t value_5 = in->registers.a0 + (44u);
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_8 = in->registers.a0 + (708u);
    const uint32_t arguments[4] = { value_8, value_5, value_3, value_4 };
    uint32_t result = environment->call(memory->context, 0x0880e5f0u, 0x0880bf88u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_0884237c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884239cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08842420(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08842440u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08842708(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (21u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08842728u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08842734(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08842754u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08842a40(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (21u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08842a60u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08842a6c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08842a8cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08842ca4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (21u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08842cc4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08842cd0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08842cf0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088431f4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (21u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843214u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08843220(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x5u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0x00010000u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843240u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}
