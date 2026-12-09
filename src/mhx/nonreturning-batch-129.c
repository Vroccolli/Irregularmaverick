#include "call_context.h"

static void call_step(const mhx_context_environment *environment, uint32_t target, uint32_t link,
                      uint32_t sp, mhx_call_registers *registers)
{
    const uint32_t arguments[4] = {registers->a0, registers->a1, registers->a2, registers->a3};
    environment->call(environment->memory.context, target, link, sp, arguments, registers);
}

static mhx_call_registers initial_registers(const mhx_context_inputs *in)
{
    return (mhx_call_registers) {
        .v0 = in->base.registers.v0, .a0 = in->base.registers.a0, .a1 = in->base.registers.a1,
        .a2 = in->base.registers.a2, .a3 = in->base.registers.a3,
    };
}

_Noreturn void mhx_08822674(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    const uint32_t sp = in->base.sp - 32u;
    mhx_call_registers registers = initial_registers(in);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    registers.a0 = 0x08a33748u;
    call_step(environment, 0x088226acu, 0x08822688u, sp, &registers);
    for (;;) {
        registers.a0 = 0x08a33748u;
        call_step(environment, 0x08822758u, 0x08822694u, sp, &registers);
        registers.a0 = 0x08a324a8u;
        registers.a1 = 1u;
        call_step(environment, 0x089226a4u, 0x088226a4u, sp, &registers);
    }
}

_Noreturn void mhx_08921994(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    const uint32_t sp = in->base.sp - 32u;
    mhx_call_registers registers = initial_registers(in);
    registers.a0 = 0x089a8c80u;
    registers.a1 = 0x089219dcu;
    registers.a2 = 0u;
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    call_step(environment, 0x089a5238u, 0x089219b4u, sp, &registers);
    registers.a0 = registers.v0;
    call_step(environment, 0x089a52f0u, 0x089219bcu, sp, &registers);
    for (;;) {
        call_step(environment, 0x089a5178u, 0x089219c4u, sp, &registers);
        registers.a0 = 0x08a324a8u;
        registers.a1 = 1u;
        call_step(environment, 0x089226a4u, 0x089219d4u, sp, &registers);
    }
}

_Noreturn void mhx_08921a18(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    const uint32_t sp = in->base.sp - 32u;
    mhx_call_registers registers = initial_registers(in);
    registers.a1 = 0u;
    registers.a2 = 0u;
    registers.a3 = 0u;
    for (uint32_t lane = 0; lane < 4u; ++lane)
        memory->write(memory->context, 0x08a32360u + lane, 1u, 0u);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    for (;;) {
        registers.a0 = 0x08a32360u;
        call_step(environment, 0x08921a6cu, 0x08921a54u, sp, &registers);
        registers.a0 = 0x08a324a8u;
        registers.a1 = 1u;
        call_step(environment, 0x089226a4u, 0x08921a64u, sp, &registers);
    }
}

_Noreturn void mhx_08922918(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    const uint32_t sp = in->base.sp - 32u;
    mhx_call_registers registers = initial_registers(in);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    registers.a0 = 0x08a32ed8u;
    call_step(environment, 0x08917ed8u, 0x0892292cu, sp, &registers);
    for (;;) {
        call_step(environment, 0x089a5178u, 0x08922934u, sp, &registers);
        if (memory->read(memory->context, 0x08a27818u, 2u) & 0xffffu) {
            registers.a0 = 0x08a27310u;
            call_step(environment, 0x08923b50u, 0x08922954u, sp, &registers);
        }
        registers.a0 = 0x08a324a8u;
        registers.a1 = 1u;
        call_step(environment, 0x089226a4u, 0x08922964u, sp, &registers);
    }
}

_Noreturn void mhx_0898c444(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    const uint32_t sp = in->base.sp - 32u;
    mhx_call_registers registers = initial_registers(in);
    memory->write(memory->context, sp + 16u, 4u, in->base.ra);
    for (;;) {
        registers.a0 = 1u;
        call_step(environment, 0x0898148cu, 0x0898c454u, sp, &registers);
    }
}
