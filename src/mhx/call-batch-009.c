#include "call_leaf.h"

uint32_t mhx_08850974(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08850994u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08850fa4(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08850fc4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08850fd0(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08850ff0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088516f4(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08851714u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08851720(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08851740u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08851e64(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08851e84u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08851e90(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08851eb0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08851ebc(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08851edcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08852164(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08852184u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08852190(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088521b0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088521bc(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088521dcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08852a44(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08852a64u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08852a70(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08852a90u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08852a9c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08852abcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08852c8c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08852cacu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08852cb8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08852cd8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088532b8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088532d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088532e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08853304u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08853ce4(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08853d04u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08853d10(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08853d30u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088543b8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088543d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088543e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08854404u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08854410(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08854430u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08855a74(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08855a94u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08855aa0(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08855ac0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08855acc(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08855aecu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088591f8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08859218u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08859224(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08859244u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088b9dc8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0xffffu;
    memory->write(memory->context, in->registers.a0 + 0x72u, 2u, value_2 & 0xffffu);
    uint32_t value_4 = 0x00030000u;
    memory->write(memory->context, in->registers.a0 + 0x7au, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 + (152u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088b9de8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088e6b7c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x7u;
    memory->write(memory->context, in->registers.a0 + 0x25u, 1u, value_2 & 0xffu);
    uint32_t value_4 = 0u | 0x1u;
    uint32_t value_5 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_4, value_5, value_8 };
    uint32_t result = environment->call(memory->context, 0x0880701cu, 0x088e6b9cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089128e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = memory->read(memory->context, in->registers.a1 + (20u), 4u);
    uint32_t value_3 = memory->read(memory->context, in->registers.a1 + (8u), 4u);
    uint32_t value_4 = value_2 << 2u;
    uint32_t value_5 = value_3 + value_4;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = memory->read(memory->context, value_5 + (0u), 4u);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, value_8, value_3 };
    uint32_t result = environment->call(memory->context, 0x08913a98u, 0x08912904u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089165dc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0xffff0000u;
    uint32_t value_3 = in->registers.a1 & value_2;
    uint32_t value_4 = value_3 >> 16u;
    uint32_t value_5 = in->registers.a1 & 0xffffu;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = 0u | 0u;
    const uint32_t arguments[4] = { value_4, value_5, value_8, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089195a8u, 0x089165fcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08917220(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, in->registers.a0 + 0x219u, 1u, 0u & 0xffu);
    uint32_t value_3 = 0u | 0x1u;
    uint32_t value_4 = memory->read(memory->context, in->registers.a0 + (548u), 4u);
    memory->write(memory->context, in->registers.a0 + 0x21bu, 1u, value_3 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_4 | 0u;
    const uint32_t arguments[4] = { value_8, value_3, value_4, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089205f8u, 0x08917240u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08808404(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 48u;
    memory->write(memory->context, in->registers.a0 + 0x1cu, 2u, in->registers.a2 & 0xffffu);
    memory->write(memory->context, sp + 0x10u, 4u, in->registers.a1);
    memory->write(memory->context, sp + 0x14u, 1u, 0u & 0xffu);
    memory->write(memory->context, sp + 40u, 4u, in->ra);
    uint32_t value_7 = sp + (16u);
    const uint32_t arguments[4] = { in->registers.a0, value_7, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08808844u, 0x08808420u, sp, arguments);
    (void)memory->read(memory->context, sp + 40u, 4u);
    return result;
}

uint32_t mhx_08808e2c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 & 0xffffu;
    uint32_t value_3 = 0u | 0x8100u;
    uint32_t value_4 = value_2 + value_3;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = value_4 & 0xffffu;
    const uint32_t arguments[4] = { in->registers.a0, value_7, value_3, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08807ed4u, 0x08808e48u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08846f48(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a0 + 0x314u, 2u, value_2 & 0xffffu);
    const uint32_t arguments[4] = { in->registers.a0, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08846e98u, 0x08846f64u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08848de8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a0 + 0x314u, 2u, value_2 & 0xffffu);
    const uint32_t arguments[4] = { in->registers.a0, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08848d14u, 0x08848e04u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088d12bc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    uint32_t value_3 = (memory->read(memory->context, in->registers.a0 + (107u), 1u) & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a0 + 0x25u, 1u, value_3 & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, value_2, value_3, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088d12e4u, 0x088d12d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0898d05c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = ((memory->read(memory->context, in->registers.a0 + (14u), 2u) & 0xffffu) ^ 0x8000u) - 0x8000u;
    uint32_t value_3 = 0u | 0u;
    uint32_t value_4 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = 0u | 0x2u;
    const uint32_t arguments[4] = { value_2, value_3, value_4, value_7 };
    uint32_t result = environment->call(memory->context, 0x0898d084u, 0x0898d078u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0898e9e8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a2 | 0u;
    uint32_t value_3 = in->registers.a1 | 0u;
    uint32_t value_4 = in->registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = memory->read(memory->context, value_4 + (84u), 4u);
    const uint32_t arguments[4] = { value_7, value_4, value_3, value_2 };
    uint32_t result = environment->call(memory->context, 0x0898ea10u, 0x0898ea04u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08819a88(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x4u;
    memory->write(memory->context, in->registers.a0 + 0x25u, 1u, value_2 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = 0u | 0x5u;
    const uint32_t arguments[4] = { in->registers.a0, value_6, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08819aacu, 0x08819aa0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08886808(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0u;
    uint32_t value_3 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = 0u | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_2, value_3, value_6 };
    uint32_t result = environment->call(memory->context, 0x0880701cu, 0x08886820u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0888ab38(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0u;
    uint32_t value_3 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = 0u | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_2, value_3, value_6 };
    uint32_t result = environment->call(memory->context, 0x0880701cu, 0x0888ab50u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088fd6e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 & 0xffffu;
    uint32_t value_3 = in->registers.a2 & 0xffu;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = 0u | 0x10u;
    const uint32_t arguments[4] = { in->registers.a0, value_2, value_3, value_6 };
    uint32_t result = environment->call(memory->context, 0x0880701cu, 0x088fd6fcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891bbd4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 | 0u;
    uint32_t value_3 = in->registers.a0 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = 0u | 0xffu;
    const uint32_t arguments[4] = { value_6, value_3, value_2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bbf8u, 0x0891bbecu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0894d178(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a0 + 0x6cu, 1u, value_2 & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088073ccu, 0x0894d190u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0894e104(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a0 + 0x6cu, 1u, value_2 & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088073f4u, 0x0894e11cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08951c48(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    memory->write(memory->context, in->registers.a0 + 0x6cu, 1u, value_2 & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088073ccu, 0x08951c60u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089802b0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a0 | 0u;
    uint32_t value_3 = in->registers.a2 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = value_2 | 0u;
    const uint32_t arguments[4] = { value_3, in->registers.a1, value_6, value_2 };
    uint32_t result = environment->call(memory->context, 0x0898c5f4u, 0x089802c8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0880e448(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = 0u | 0u;
    const uint32_t arguments[4] = { in->registers.a0, value_5, value_2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0880e2ccu, 0x0880e45cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}
