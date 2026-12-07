#include "call_leaf.h"

uint32_t mhx_08843390(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088433b0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088433bc(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088433dcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088433e8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843408u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08843b54(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843b74u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08843b80(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843ba0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08843bac(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843bccu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08843ee8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843f08u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08843f14(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843f34u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08843f40(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08843f60u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08844d1c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08844d3cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08844da0(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08844dc0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08845320(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08845340u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884534c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884536cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08845e1c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_5 = 0x00010000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_5 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08845e3cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08845e48(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_5 = 0x00010000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_5 + (21u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08845e68u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08845e74(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0u | 0x1u;
    memory->write(memory->context, in->registers.a0 + 0x31du, 1u, value_2 & 0xffu);
    memory->write(memory->context, in->registers.a0 + 0x24u, 1u, value_2 & 0xffu);
    uint32_t value_5 = 0x00010000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = value_5 + (20u);
    const uint32_t arguments[4] = { in->registers.a0, value_8, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08845e94u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088461a0(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088461c0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088461cc(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088461ecu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088461f8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08846218u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08846a30(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08846a50u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08846a5c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08846a7cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08846a88(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08846aa8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08846f70(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08846f90u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08846f9c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08846fbcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088484d0(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x088484f0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088484fc(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884851cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884890c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884892cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08848938(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08848958u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08849814(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08849834u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08849840(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08849860u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884986c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884988cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08849fe4(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884a004u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884a010(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884a030u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884a6c0(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884a6e0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884a6ec(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884a70cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884a718(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884a738u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884aa4c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884aa6cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884aa78(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884aa98u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884aaa4(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884aac4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884ae70(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884ae90u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884ae9c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884aebcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884aec8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884aee8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884b670(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884b690u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884b69c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884b6bcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884b6c8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884b6e8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884fd8c(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884fdacu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884fdb8(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884fdd8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884ffd0(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0884fff0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0884fffc(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x0885001cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08850948(const mhx_call_environment *environment, const mhx_call_inputs *in)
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
    uint32_t result = environment->call(memory->context, 0x08804544u, 0x08850968u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}
