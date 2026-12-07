#include "call_leaf.h"

uint32_t mhx_08919d68(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c010u, 0x08919d78u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919d84(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c058u, 0x08919d94u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_08919da0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c0a0u, 0x08919db0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919dbc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c0e4u, 0x08919dccu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919dd8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c128u, 0x08919de8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919df4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c1b8u, 0x08919e04u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919e10(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c370u, 0x08919e20u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919e2c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c3d0u, 0x08919e3cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919e48(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891c47cu, 0x08919e58u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08919e64(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891b678u, 0x08919e74u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891a3fc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0892159cu, 0x0891a40cu, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891a418(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089215f0u, 0x0891a428u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891a834(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a6a4u, 0x0891a844u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891a850(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a6b0u, 0x0891a860u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891a86c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891a6dcu, 0x0891a87cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891bc64(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = 0u | 0xffu;
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891bc80u, 0x0891bc74u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891e84c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (256u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891e714u, 0x0891e85cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891e868(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891ebb0u, 0x0891e878u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891e884(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891ebb0u, 0x0891e894u, sp, arguments);
    (void)memory->read(memory->context, sp + 0u, 4u);
    return result;
}

uint32_t mhx_0891ea2c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (8u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891eee0u, 0x0891ea3cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891ea48(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (8u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891ed70u, 0x0891ea58u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891ea64(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (8u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891edd0u, 0x0891ea74u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891ea80(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (8u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891ee30u, 0x0891ea90u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08920380(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08920378u, 0x08920390u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089233fc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = (memory->read(memory->context, in->registers.a1 + (0u), 1u) & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, value_4 };
    uint32_t result = environment->call(memory->context, 0x0892415cu, 0x0892340cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925964(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (21412u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922a44u, 0x08925974u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925980(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (21412u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922bdcu, 0x08925990u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0892599c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (21412u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922c90u, 0x089259acu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089259b8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (21872u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922a44u, 0x089259c8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089259d4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (21872u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922bdcu, 0x089259e4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089259f0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (21872u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922c90u, 0x08925a00u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925a0c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (22332u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922a44u, 0x08925a1cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925a28(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (22332u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922bdcu, 0x08925a38u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925a44(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (22332u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922c90u, 0x08925a54u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925a60(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (22792u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922a44u, 0x08925a70u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925a7c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (22792u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922bdcu, 0x08925a8cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08925a98(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_4 = in->registers.a0 + (22792u);
    const uint32_t arguments[4] = { value_4, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08922c90u, 0x08925aa8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089289c8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08926644u, 0x089289d8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928bcc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08982524u, 0x08928bdcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928be8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08982510u, 0x08928bf8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928c04(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089825d8u, 0x08928c14u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928c20(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089825f4u, 0x08928c30u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928c3c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08982610u, 0x08928c4cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928c58(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898262cu, 0x08928c68u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928c74(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089828f0u, 0x08928c84u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928c90(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898254cu, 0x08928ca0u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928cac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08981e88u, 0x08928cbcu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928cc8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08982ad0u, 0x08928cd8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928ce4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08982928u, 0x08928cf4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08928d00(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089825b0u, 0x08928d10u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}
