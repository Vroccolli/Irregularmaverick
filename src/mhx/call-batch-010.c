#include "call_leaf.h"

uint32_t mhx_0880e5b8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = 0u | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_5, value_2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0880e468u, 0x0880e5ccu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0881981c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, in->registers.a0 + 0x25u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = 0u | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_5, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08819aacu, 0x08819830u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0883b124(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a0 + 0x3d6u, 1u, value_2 & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0883aeecu, 0x0883b138u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089195a8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a0 & 0xffffu;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = in->registers.a1 & 0xffffu;
    const uint32_t arguments[4] = { value_2, value_5, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891998cu, 0x089195bcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891bb60(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = 0u | 0xffu;
    const uint32_t arguments[4] = { value_5, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bb80u, 0x0891bb74u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891bea8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x10000000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = value_2 + (2u);
    const uint32_t arguments[4] = { in->registers.a0, value_5, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c62cu, 0x0891bebcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891bec8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x10000000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = value_2 + (1u);
    const uint32_t arguments[4] = { in->registers.a0, value_5, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c62cu, 0x0891bedcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891dfac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = memory->read(memory->context, in->registers.a0 + (12u), 4u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891cf50u, 0x0891dfbcu, sp, arguments);
    (void)result;
    uint32_t value_5 = 0u | 0u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_5;
}

uint32_t mhx_0891e698(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = 0u | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_2, value_5, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891e688u, 0x0891e6acu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891eb90(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a0 + (36u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = in->registers.a0 + (8u);
    const uint32_t arguments[4] = { value_5, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891ee84u, 0x0891eba4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08985afc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    uint32_t value_2 = 0u | 0u;
    (void)value_2;
    memory->write(memory->context, sp + 32u, 4u, in->ra);
    uint32_t value_5 = 0u | 0u;
    (void)value_5;
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08985990u, 0x08985b10u, sp, arguments);
    (void)memory->read(memory->context, sp + 32u, 4u);
    return result;
}

uint32_t mhx_08808df4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a1 & 0xffu;
    const uint32_t arguments[4] = { in->registers.a0, value_4, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08807ed4u, 0x08808e04u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08808e10(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = 0u | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_4, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08807ed4u, 0x08808e20u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0880db24(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a1 + 0x38u, 2u, in->registers.a2 & 0xffffu);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0880db40u, 0x0880db34u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0880dcd8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a1 + 0x34u, 2u, in->registers.a2 & 0xffffu);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0880dcf4u, 0x0880dce8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08819c0c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08807364u, 0x08819c1cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08819d2c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0881b488u, 0x08819d3cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0883b108(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a0 + 0x3d6u, 1u, 0u & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0883aeecu, 0x0883b118u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0885e424(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08807100u, 0x0885e434u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088601ac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088058acu, 0x088601bcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08861af4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088058acu, 0x08861b04u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08863628(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088058acu, 0x08863638u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088656ec(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088058acu, 0x088656fcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0886cec8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088058acu, 0x0886ced8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0886d2bc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08807100u, 0x0886d2ccu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08876690(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088040d8u, 0x088766a0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0887bdfc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0887c7b0u, 0x0887be0cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0888294c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08807100u, 0x0888295cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08913078(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a1 + 0x1cu, 4u, 0u);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08912e94u, 0x08913088u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08915f2c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089203e4u, 0x08915f3cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08916174(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a1 | 0u;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919270u, 0x08916184u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08916724(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0892159cu, 0x08916734u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08916740(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089215f0u, 0x08916750u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08916904(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = ((memory->read(memory->context, in->registers.a0 + (522u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919238u, 0x08916914u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08916920(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a1 | 0u;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919238u, 0x08916930u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089169d8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891fcd8u, 0x089169e8u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891724c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = memory->read(memory->context, in->registers.a0 + (548u), 4u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0892064cu, 0x0891725cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089172e8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089193f8u, 0x089172f8u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891739c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089194c8u, 0x089173acu, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_089173b8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891943cu, 0x089173c8u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_089173d4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a1 | 0u;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089194e4u, 0x089173e4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089173f0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a1 | 0u;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919458u, 0x08917400u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891918c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919744u, 0x0891919cu, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919238(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919c18u, 0x08919248u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919254(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919820u, 0x08919264u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919270(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891983cu, 0x08919280u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891928c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919858u, 0x0891929cu, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_089192a8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919874u, 0x089192b8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089192c4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919890u, 0x089192d4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089192e0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089198acu, 0x089192f0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}
