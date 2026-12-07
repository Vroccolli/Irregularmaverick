#include "call_context.h"

uint32_t mhx_0881b694(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x3u, 1u, 0u & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x0u, 1u, value_2 & 0xffu);
    uint32_t value_5 = in->registers.a0 + (16u);
    memory->write(memory->context, value_5 + 0x4u, 4u, 0u);
    uint32_t value_7 = 0u | 0x100u;
    memory->write(memory->context, value_5 + 0x28u, 1u, value_2 & 0xffu);
    uint32_t value_9 = 0u | 0x200u;
    memory->write(memory->context, value_5 + 0x8u, 2u, value_7 & 0xffffu);
    uint32_t value_11 = 0u | 0x1000u;
    memory->write(memory->context, value_5 + 0xau, 2u, value_9 & 0xffffu);
    uint32_t value_13 = 0u | 0x2000u;
    memory->write(memory->context, value_5 + 0xcu, 2u, value_11 & 0xffffu);
    uint32_t value_15 = 0u | 0x4000u;
    memory->write(memory->context, value_5 + 0xeu, 2u, value_13 & 0xffffu);
    uint32_t value_17 = 0u | 0x8000u;
    memory->write(memory->context, value_5 + 0x10u, 2u, value_15 & 0xffffu);
    memory->write(memory->context, value_5 + 0x12u, 2u, value_17 & 0xffffu);
    memory->write(memory->context, value_5 + 0x14u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x16u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_5 + 0x18u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, value_5 + 0x1au, 2u, value_13 & 0xffffu);
    memory->write(memory->context, value_5 + 0x1cu, 2u, value_15 & 0xffffu);
    uint32_t value_25 = 0u | 0x10u;
    memory->write(memory->context, value_5 + 0x1eu, 2u, value_17 & 0xffffu);
    uint32_t value_27 = 0u | 0x20u;
    memory->write(memory->context, value_5 + 0x20u, 2u, value_25 & 0xffffu);
    uint32_t value_29 = 0u | 0x40u;
    memory->write(memory->context, value_5 + 0x22u, 2u, value_27 & 0xffffu);
    uint32_t value_31 = 0u | 0x80u;
    memory->write(memory->context, value_5 + 0x24u, 2u, value_29 & 0xffffu);
    memory->write(memory->context, value_5 + 0x26u, 2u, value_31 & 0xffffu);
    memory->write(memory->context, value_5 + 0x2cu, 2u, value_25 & 0xffffu);
    memory->write(memory->context, value_5 + 0x2eu, 2u, value_27 & 0xffffu);
    memory->write(memory->context, value_5 + 0x30u, 2u, value_29 & 0xffffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, value_5 + 0x32u, 2u, value_31 & 0xffffu);
    const uint32_t arguments[4] = { in->registers.a0, value_25, value_5, value_27 };
    uint32_t result = environment->call(memory->context, 0x0881c420u, 0x0881b730u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891c47c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 64u;
    memory->write(memory->context, sp + 0x18u, 4u, 0u);
    memory->write(memory->context, sp + 0x14u, 4u, 0u);
    memory->write(memory->context, sp + 0x1cu, 4u, 0u);
    memory->write(memory->context, sp + 0x20u, 4u, 0u);
    memory->write(memory->context, sp + 0x24u, 4u, 0u);
    memory->write(memory->context, sp + 0x28u, 4u, 0u);
    memory->write(memory->context, sp + 0x2cu, 4u, 0u);
    uint32_t value_9 = 0x10000000u;
    uint32_t value_10 = value_9 + (7u);
    uint32_t value_11 = memory->read(memory->context, in->registers.a0 + (0u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, value_10);
    uint32_t value_13 = memory->read(memory->context, in->registers.a0 + (4u), 4u);
    memory->write(memory->context, sp + 0x18u, 4u, value_11);
    uint32_t value_15 = memory->read(memory->context, in->registers.a0 + (8u), 4u);
    memory->write(memory->context, sp + 0x1cu, 4u, value_13);
    uint32_t value_17 = memory->read(memory->context, in->registers.a0 + (12u), 4u);
    memory->write(memory->context, sp + 0x20u, 4u, value_15);
    uint32_t value_19 = memory->read(memory->context, in->registers.a0 + (16u), 4u);
    memory->write(memory->context, sp + 0x24u, 4u, value_17);
    uint32_t value_21 = memory->read(memory->context, in->registers.a0 + (20u), 4u);
    memory->write(memory->context, sp + 0x28u, 4u, value_19);
    memory->write(memory->context, sp + 0x2cu, 4u, value_21);
    uint32_t value_24 = sp + (16u);
    uint32_t value_25 = 0u | 0x1u;
    memory->write(memory->context, sp + 48u, 4u, in->ra);
    uint32_t value_28 = 0u | 0x20u;
    const uint32_t arguments[4] = { value_25, value_24, value_28, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891b734u, 0x0891c4ecu, sp, arguments);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return result;
}

uint32_t mhx_08928d1c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898264cu, 0x08928d2cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928d38(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089826f4u, 0x08928d48u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_08928d54(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08982910u, 0x08928d64u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928db4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08982a40u, 0x08928dc4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928dd0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08982a88u, 0x08928de0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928dec(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089820fcu, 0x08928dfcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928e08(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089823acu, 0x08928e18u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0892b684(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0880baf4u, 0x0892b694u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0894f9cc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0894f9e8u, 0x0894f9dcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0894fb38(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0894fb54u, 0x0894fb48u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089503e0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089503fcu, 0x089503f0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08950668(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08950684u, 0x08950678u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0895079c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08807364u, 0x089507acu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089507b8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089507d4u, 0x089507c8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08960178(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08960350u, 0x08960188u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08960194(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089628e4u, 0x089601a4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0897e02c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089628e4u, 0x0897e03cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0898502c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    uint32_t value_4 = 0u + (256u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08984968u, 0x0898503cu, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08985168(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = 0u | 0x4u;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089852f8u, 0x08985178u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089851d8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089850d8u, 0x089851e8u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0898531c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c444u, 0x0898532cu, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08985338(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c444u, 0x08985348u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08985478(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08985354u, 0x08985488u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08985494(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089850d8u, 0x089854a4u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08985b40(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = 0u | 0x9u;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089852f8u, 0x08985b50u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08986344(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c5d0u, 0x08986354u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08987888(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = 0u | 0x2u;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089852f8u, 0x08987898u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089931c4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 64u;
    uint32_t value_2 = in->registers.a0 + 0u;
    uint32_t value_3 = in->registers.a1 + 0u;
    uint32_t value_4 = sp + (32u);
    memory->write(memory->context, sp + 48u, 4u, in->ra);
    memory->write(memory->context, sp + 0x20u, 4u, value_2);
    memory->write(memory->context, sp + 0x24u, 4u, value_3);
    uint32_t value_9 = sp + 0u;
    const uint32_t arguments_1[4] = { value_4, value_9, in->registers.a2, in->registers.a3 };
    uint32_t result_1 = environment->call(memory->context, 0x089935d8u, 0x089931e8u, sp, arguments_1);
    (void)result_1;
    uint32_t value_10 = 0u + (0u);
    uint32_t value_11 = 0x3fff0000u;
    uint32_t value_12 = value_11 | 0xffffu;
    uint32_t value_13 = memory->read(memory->context, sp + (16u), 4u);
    uint32_t value_14 = memory->read(memory->context, sp + (20u), 4u);
    uint32_t value_15 = memory->read(memory->context, sp + (0u), 4u);
    uint32_t value_16 = memory->read(memory->context, sp + (4u), 4u);
    uint32_t value_17 = value_14 & value_10;
    uint32_t value_18 = value_13 & value_12;
    uint32_t value_19 = value_14 << 2u;
    uint32_t value_20 = value_18 | value_17;
    uint32_t value_21 = value_13 >> 30u;
    uint32_t value_22 = value_21 | value_19;
    uint32_t value_23 = 0u < value_20;
    uint32_t value_24 = memory->read(memory->context, sp + (8u), 4u);
    uint32_t value_25 = value_23 | value_22;
    uint32_t value_27 = value_25 + 0u;
    const uint32_t arguments_2[4] = { value_15, value_16, value_24, value_27 };
    uint32_t result_2 = environment->call(memory->context, 0x08993308u, 0x08993230u, sp, arguments_2);
    (void)memory->read(memory->context, sp + 48u, 4u);
    return result_2;
}

uint32_t mhx_08963f0c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 & 0xffffu;
    uint32_t value_3 = memory->read(memory->context, in->base.registers.a0 + (144u), 4u);
    uint32_t value_4 = memory->read(memory->context, in->base.registers.a0 + (128u), 4u);
    uint32_t value_5 = value_2 << 6u;
    uint32_t value_6 = value_2 << 8u;
    uint32_t value_7 = memory->read(memory->context, in->base.registers.a2 + (0u), 4u);
    uint32_t value_8 = value_2 << 5u;
    uint32_t value_9 = memory->read(memory->context, in->base.registers.a2 + (4u), 4u);
    uint32_t value_10 = value_3 + value_5;
    uint32_t value_11 = memory->read(memory->context, in->base.registers.a2 + (8u), 4u);
    uint32_t value_12 = value_6 - value_8;
    uint32_t value_13 = value_4 + value_12;
    memory->write(memory->context, value_10 + 0x0u, 4u, value_7);
    uint32_t value_15 = memory->read(memory->context, in->base.registers.a2 + (12u), 4u);
    memory->write(memory->context, value_10 + 0x4u, 4u, value_9);
    uint32_t value_17 = memory->read(memory->context, in->base.registers.a2 + (16u), 4u);
    memory->write(memory->context, value_10 + 0x8u, 4u, value_11);
    uint32_t value_19 = memory->read(memory->context, in->base.registers.a2 + (20u), 4u);
    memory->write(memory->context, value_10 + 0xcu, 4u, value_15);
    uint32_t value_21 = memory->read(memory->context, in->base.registers.a2 + (24u), 4u);
    memory->write(memory->context, value_10 + 0x10u, 4u, value_17);
    uint32_t value_23 = memory->read(memory->context, in->base.registers.a2 + (28u), 4u);
    memory->write(memory->context, value_10 + 0x14u, 4u, value_19);
    uint32_t value_25 = memory->read(memory->context, in->base.registers.a2 + (32u), 4u);
    memory->write(memory->context, value_10 + 0x18u, 4u, value_21);
    uint32_t value_27 = memory->read(memory->context, in->base.registers.a2 + (36u), 4u);
    memory->write(memory->context, value_10 + 0x1cu, 4u, value_23);
    uint32_t value_29 = memory->read(memory->context, in->base.registers.a2 + (40u), 4u);
    memory->write(memory->context, value_10 + 0x20u, 4u, value_25);
    uint32_t value_31 = memory->read(memory->context, in->base.registers.a2 + (44u), 4u);
    memory->write(memory->context, value_10 + 0x24u, 4u, value_27);
    uint32_t value_33 = memory->read(memory->context, in->base.registers.a2 + (48u), 4u);
    memory->write(memory->context, value_10 + 0x28u, 4u, value_29);
    uint32_t value_35 = memory->read(memory->context, in->base.registers.a2 + (52u), 4u);
    memory->write(memory->context, value_10 + 0x2cu, 4u, value_31);
    uint32_t value_37 = memory->read(memory->context, in->base.registers.a2 + (56u), 4u);
    memory->write(memory->context, value_10 + 0x30u, 4u, value_33);
    uint32_t value_39 = memory->read(memory->context, in->base.registers.a2 + (60u), 4u);
    memory->write(memory->context, value_10 + 0x34u, 4u, value_35);
    memory->write(memory->context, value_10 + 0x38u, 4u, value_37);
    memory->write(memory->context, value_10 + 0x3cu, 4u, value_39);
    uint32_t value_43 = memory->read(memory->context, in->base.registers.a0 + (264u), 4u);
    uint32_t value_44 = value_13 + (64u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    uint32_t value_47 = value_43 + value_5;
    const uint32_t arguments_45[4] = { value_47, value_10, value_44, value_13 };
    mhx_call_registers returned_45;
    environment->call(memory->context, 0x089266d4u, 0x08963fc8u, sp, arguments_45, &returned_45);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return returned_45.v0;
}

uint32_t mhx_0895cf00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (20u), 4u);
    memory->write(memory->context, sp + 0x10u, 4u, in->base.registers.a3);
    uint32_t value_6 = value_4 - 1u;
    memory->write(memory->context, sp + 0x14u, 4u, value_6);
    memory->write(memory->context, sp + 28u, 4u, in->saved[1]);
    memory->write(memory->context, sp + 32u, 4u, in->saved[2]);
    uint32_t value_10 = in->base.registers.a1 | 0u;
    uint32_t value_11 = in->base.registers.a2 | 0u;
    uint32_t value_12 = sp + (20u);
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_15 = sp + (16u);
    const uint32_t arguments_13[4] = { value_12, value_15, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_13;
    environment->call(memory->context, 0x089a4c14u, 0x0895cf3cu, sp, arguments_13, &returned_13);
    uint32_t value_16 = memory->read(memory->context, value_3 + (12u), 4u);
    uint32_t value_17 = returned_13.v0 << 2u;
    memory->write(memory->context, sp + 0x10u, 4u, returned_13.v0);
    uint32_t value_19 = value_16 + value_17;
    uint32_t value_20 = memory->read(memory->context, value_19 + (0u), 4u);
    uint32_t value_21 = memory->read(memory->context, value_20 + (0u), 4u);
    uint32_t value_22 = 0xff000000u;
    uint32_t value_23 = memory->read(memory->context, value_20 + (4u), 4u);
    memory->write(memory->context, value_11 + 0x0u, 4u, value_21);
    uint32_t value_25 = value_10 & value_22;
    memory->write(memory->context, value_11 + 0x4u, 4u, value_23);
    uint32_t value_27 = value_25 >> 8u;
    uint32_t value_28 = 0x10000000u;
    uint32_t value_29 = 0x01000000u;
    uint32_t value_30 = value_27 | value_28;
    uint32_t value_31 = value_29 - 1u;
    memory->write(memory->context, value_20 + 0x0u, 4u, value_30);
    uint32_t value_33 = value_10 & value_31;
    uint32_t value_34 = 0x08000000u;
    uint32_t value_35 = value_33 | value_34;
    memory->write(memory->context, value_20 + 0x4u, 4u, value_35);
    memory->write(memory->context, value_19 + 0x0u, 4u, value_11);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_13.v0;
}

uint32_t mhx_0888e478(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_5 = 0u | 0x4u;
    uint32_t value_6 = 0u - 2u;
    uint32_t value_7 = 0u | 0x82u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_5 & 0xffu);
    uint32_t value_9 = value_4 & value_6;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_12 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_9 & 0xffffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_12 & 0xffu);
    uint32_t value_15 = ((memory->read(memory->context, value_3 + (332u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_16 = ((memory->read(memory->context, value_3 + (708u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_17 = value_15 | 0x4u;
    memory->write(memory->context, value_3 + 0x14cu, 2u, value_17 & 0xffffu);
    uint32_t value_19 = value_16 & value_6;
    memory->write(memory->context, value_3 + 0x2c4u, 2u, value_19 & 0xffffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_23 = value_3 | 0u;
    const uint32_t arguments_21[4] = { value_23, value_6, value_16, value_7 };
    mhx_call_registers returned_21;
    environment->call(memory->context, 0x08806918u, 0x0888e4d4u, sp, arguments_21, &returned_21);
    memory->write(memory->context, value_3 + 0x314u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x316u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_3 + 0x31cu, 1u, value_12 & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_21.v0;
}

uint32_t mhx_089638b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->base.registers.a0 + (120u), 4u);
    uint32_t value_3 = in->base.registers.a1 << 6u;
    uint32_t value_4 = in->base.registers.a1 << 4u;
    uint32_t value_5 = memory->read(memory->context, in->base.registers.a0 + (124u), 4u);
    uint32_t value_6 = in->base.registers.a1 << 8u;
    uint32_t value_7 = in->base.registers.a1 << 4u;
    uint32_t value_8 = value_3 + value_4;
    uint32_t value_9 = value_6 - value_7;
    uint32_t value_10 = value_2 + value_8;
    uint32_t value_11 = value_5 + value_9;
    uint32_t value_12 = memory->read(memory->context, value_11 + (4u), 4u);
    uint32_t value_13 = 0u - 2u;
    uint32_t value_14 = value_12 & value_13;
    memory->write(memory->context, value_11 + 0x4u, 4u, value_14);
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_17 = value_10 + (16u);
    uint32_t value_18 = memory->read(memory->context, value_11 + (8u), 4u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_21 = (memory->read(memory->context, value_17 + (58u), 1u) & 0xffu);
    const uint32_t arguments_19[4] = { in->base.registers.a0, in->base.registers.a1, value_21, value_11 };
    mhx_call_registers returned_19;
    environment->call(memory->context, 0x0896369cu, 0x08963908u, sp, arguments_19, &returned_19);
    uint32_t value_22 = 0xe7000000u;
    memory->write(memory->context, value_18 + 0x4cu, 4u, value_22);
    uint32_t value_24 = 0x21000000u;
    memory->write(memory->context, value_18 + 0x20u, 4u, value_24);
    memory->write(memory->context, value_18 + 0x14u, 4u, 0u);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_19.v0;
}

uint32_t mhx_0891977c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 24u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0x20000000u;
    uint32_t value_5 = value_4 + (1u);
    memory->write(memory->context, sp + 0x10u, 4u, value_5);
    uint32_t value_7 = sp + (16u);
    uint32_t value_8 = 0u | 0x64u;
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_11 = 0u | 0x8u;
    const uint32_t arguments_9[4] = { value_8, value_7, value_11, in->base.registers.a3 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0891a43cu, 0x089197a8u, sp, arguments_9, &returned_9);
    uint32_t value_12 = memory->read(memory->context, returned_9.v0 + (0u), 4u);
    uint32_t value_13 = memory->read(memory->context, returned_9.v0 + (4u), 4u);
    memory->write(memory->context, value_3 + 0x0u, 4u, value_12);
    uint32_t value_15 = memory->read(memory->context, returned_9.v0 + (8u), 4u);
    uint32_t value_16 = memory->read(memory->context, returned_9.v0 + (12u), 4u);
    memory->write(memory->context, value_3 + 0x4u, 4u, value_13);
    uint32_t value_18 = memory->read(memory->context, returned_9.v0 + (16u), 4u);
    memory->write(memory->context, value_3 + 0x8u, 4u, value_15);
    uint32_t value_20 = memory->read(memory->context, value_3 + (0u), 4u);
    memory->write(memory->context, value_3 + 0xcu, 4u, value_16);
    memory->write(memory->context, value_3 + 0x10u, 4u, value_18);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return value_20;
}

uint32_t mhx_088d16f8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x91u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_8 & 0xffu);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_13 = value_3 | 0u;
    const uint32_t arguments_11[4] = { value_13, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_11;
    environment->call(memory->context, 0x08806918u, 0x088d172cu, sp, arguments_11, &returned_11);
    uint32_t value_14 = 0u | 0xc000u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x66u, 2u, value_14 & 0xffffu);
    memory->write(memory->context, value_3 + 0x62u, 2u, value_14 & 0xffffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_8 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_11.v0;
}

uint32_t mhx_0886f8d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x4u;
    uint32_t value_5 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x68u, 1u, value_4 & 0xffu);
    uint32_t value_7 = 0u | 0x2u;
    memory->write(memory->context, value_3 + 0x69u, 1u, value_5 & 0xffu);
    memory->write(memory->context, value_3 + 0x6au, 1u, value_7 & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_3 | 0u;
    const uint32_t arguments_10[4] = { value_12, value_5, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x08806b68u, 0x0886f904u, sp, arguments_10, &returned_10);
    uint32_t value_13 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_13 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_0892b2e4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, value_3 + 0x6cu, 1u, 0u & 0xffu);
    uint32_t value_5 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    memory->write(memory->context, value_3 + 0x70u, 4u, 0u);
    uint32_t value_7 = value_3 + (44u);
    uint32_t value_8 = 0u | 0x7au;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_11 = 0u | 0u;
    (void)value_11;
    const uint32_t arguments_9[4] = { in->base.registers.a0, value_8, value_7, value_5 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0894e6a0u, 0x0892b310u, sp, arguments_9, &returned_9);
    uint32_t value_12 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x70u, 4u, returned_9.v0);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_12 & 0xffu);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_9.v0;
}

uint32_t mhx_088a32d4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x36u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x10u;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, value_5, value_8 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880701cu, 0x088a32f4u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0xbu;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088d086c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0xfu;
    memory->write(memory->context, value_3 + 0xe4u, 1u, value_4 & 0xffu);
    uint32_t value_6 = value_3 | 0u;
    uint32_t value_7 = 0u | 0u;
    uint32_t value_8 = 0u | 0u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_11 = 0u | 0x10u;
    const uint32_t arguments_9[4] = { value_6, value_7, value_8, value_11 };
    mhx_call_registers returned_9;
    environment->call(memory->context, 0x0880701cu, 0x088d0898u, sp, arguments_9, &returned_9);
    memory->write(memory->context, value_3 + 0xe4u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_9.v0;
}

uint32_t mhx_08863750(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_8, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08952de8u, 0x08863770u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088657ec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_8, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08952de8u, 0x0886580cu, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_08886a28(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 48u;
    memory->write(memory->context, sp + 32u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (240u);
    uint32_t value_6 = value_3 | 0u;
    uint32_t value_7 = 0u | 0x2au;
    memory->write(memory->context, sp + 36u, 4u, in->base.ra);
    uint32_t value_10 = 0u | 0u;
    (void)value_10;
    const uint32_t arguments_8[4] = { value_5, value_6, value_7, value_4 };
    mhx_call_registers returned_8;
    environment->call(memory->context, 0x0894eac0u, 0x08886a50u, sp, arguments_8, &returned_8);
    memory->write(memory->context, value_3 + 0x94u, 4u, returned_8.v0);
    (void)memory->read(memory->context, sp + 32u, 4u);
    (void)memory->read(memory->context, sp + 36u, 4u);
    return returned_8.v0;
}

uint32_t mhx_088a3820(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_8, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0894d068u, 0x088a3840u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088a9860(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x36u;
    uint32_t value_5 = 0u | 0x1u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0x10u;
    const uint32_t arguments_6[4] = { in->base.registers.a0, value_4, value_5, value_8 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0880701cu, 0x088a9880u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0xau;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_9 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088b9988(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x12u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088b9c74u, 0x088b99a4u, sp, arguments_5, &returned_5);
    uint32_t value_8 = 0u | 0x9u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_5.v0;
}

uint32_t mhx_088bf5f0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x29u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088bfbc4u, 0x088bf60cu, sp, arguments_5, &returned_5);
    uint32_t value_8 = 0u | 0x15u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_5.v0;
}

uint32_t mhx_088c0cc4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_8, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x0894d068u, 0x088c0ce4u, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}

uint32_t mhx_088c73cc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = 0u | 0x19u;
    const uint32_t arguments_5[4] = { in->base.registers.a0, value_7, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x088c76a8u, 0x088c73e8u, sp, arguments_5, &returned_5);
    uint32_t value_8 = 0u | 0x13u;
    memory->write(memory->context, value_3 + 0x25u, 1u, value_8 & 0xffu);
    memory->write(memory->context, value_3 + 0x26u, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x27u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_5.v0;
}

uint32_t mhx_088cddec(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = (memory->read(memory->context, value_3 + (102u), 2u) & 0xffffu);
    uint32_t value_5 = value_3 + (44u);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments_6[4] = { value_8, value_5, value_4, in->base.registers.a3 };
    mhx_call_registers returned_6;
    environment->call(memory->context, 0x08952de8u, 0x088cde0cu, sp, arguments_6, &returned_6);
    uint32_t value_9 = 0u | 0x3u;
    memory->write(memory->context, value_3 + 0x31du, 1u, 0u & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_9 & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_6.v0;
}
