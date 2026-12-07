#include "call_leaf.h"

uint32_t mhx_089192fc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919900u, 0x0891930cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919318(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919938u, 0x08919328u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919334(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919954u, 0x08919344u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919350(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919970u, 0x08919360u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891936c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919c50u, 0x0891937cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919388(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919c88u, 0x08919398u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_089193a4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919c6cu, 0x089193b4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089193c0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919ca4u, 0x089193d0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089193dc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919e48u, 0x089193ecu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891943c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919cf8u, 0x0891944cu, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919458(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919d30u, 0x08919468u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919474(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919d68u, 0x08919484u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919490(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919da0u, 0x089194a0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089194ac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919dd8u, 0x089194bcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089194c8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919d14u, 0x089194d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_089194e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919d4cu, 0x089194f4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919500(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919d84u, 0x08919510u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891951c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919dbcu, 0x0891952cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919538(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919df4u, 0x08919548u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919554(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919e10u, 0x08919564u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919570(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919e2cu, 0x08919580u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891958c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089198e4u, 0x0891959cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089195c8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891977cu, 0x089195d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089196b8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08919e64u, 0x089196c8u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919820(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a7acu, 0x08919830u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891983c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a800u, 0x0891984cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919858(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a834u, 0x08919868u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919874(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a850u, 0x08919884u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919890(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a86cu, 0x089198a0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089198ac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a888u, 0x089198bcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089198c8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a8b8u, 0x089198d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089198e4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c808u, 0x089198f4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919900(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c818u, 0x08919910u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891991c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c834u, 0x0891992cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919938(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c84cu, 0x08919948u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919954(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891b3e4u, 0x08919964u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919970(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a9e4u, 0x08919980u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919bfc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bb20u, 0x08919c0cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919c18(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bb60u, 0x08919c28u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919c34(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bb80u, 0x08919c44u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919c50(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bbd4u, 0x08919c60u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919c6c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bbf8u, 0x08919c7cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919c88(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bc64u, 0x08919c98u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919ca4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bc80u, 0x08919cb4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919cc0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bea8u, 0x08919cd0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919cdc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bec8u, 0x08919cecu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919cf8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bee8u, 0x08919d08u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919d14(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bf2cu, 0x08919d24u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919d30(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bf70u, 0x08919d40u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919d4c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bfc0u, 0x08919d5cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}
