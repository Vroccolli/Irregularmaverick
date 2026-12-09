#include "initializer_context.h"
#include <stdlib.h>

static void call_step(const mhx_context_environment *environment, uint32_t target, uint32_t link,
                      uint32_t sp, mhx_call_registers *registers)
{
    const uint32_t arguments[4] = {registers->a0, registers->a1, registers->a2, registers->a3};
    environment->call(environment->memory.context, target, link, sp, arguments, registers);
}

_Noreturn void mhx_08980ff0(const mhx_context_environment *environment, const mhx_initializer_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    const mhx_call_inputs *incoming = &in->base.base;
    const uint32_t sp = incoming->sp - 1008u;
    const uint32_t work = sp + 80u;
    const uint32_t input_size = incoming->registers.a0;
    const uint32_t first = incoming->registers.a1;
    uint32_t cursor = first;
    uint32_t count = 0;
    mhx_call_registers registers = {.a0 = input_size, .a1 = first, .a2 = incoming->registers.a2,
                                    .a3 = incoming->registers.a3, .v0 = incoming->registers.v0};
    memory->write(memory->context, sp + 996u, 4u, in->base.saved[5]);
    memory->write(memory->context, sp + 992u, 4u, in->base.saved[4]);
    memory->write(memory->context, sp + 988u, 4u, in->base.saved[3]);
    memory->write(memory->context, sp + 984u, 4u, in->base.saved[2]);
    memory->write(memory->context, sp + 976u, 4u, in->base.saved[0]);
    memory->write(memory->context, sp + 1000u, 4u, incoming->ra);
    memory->write(memory->context, sp + 980u, 4u, in->base.saved[1]);
    if (input_size != 0u && input_size < 0x80000000u) {
        do {
            memory->write(memory->context, sp + 4u * count, 4u, cursor);
            registers.a0 = cursor;
            ++count;
            call_step(environment, 0x0898c708u, 0x0898103cu, sp, &registers);
            registers.a1 = cursor + registers.v0;
            cursor = registers.a1 + 1u;
        } while (count < 20u && ((cursor - first) ^ 0x80000000u) < (input_size ^ 0x80000000u));
    }
    const uint32_t argument_bytes = 4u * count;
    memory->write(memory->context, sp + argument_bytes, 4u, 0u);
    memory->write(memory->context, work + 8u, 4u, work + 708u);
    memory->write(memory->context, work + 12u, 4u, work + 800u);
    memory->write(memory->context, work, 4u, 0u);
    memory->write(memory->context, work + 4u, 4u, work + 616u);
    memory->write(memory->context, work + 16u, 4u, 0u);
    for (uint32_t lane = 0; lane < 25u; ++lane)
        memory->write(memory->context, work + 20u + lane, 1u, 0u);
    memory->write(memory->context, work + 52u, 4u, 0x089a9b0cu);
    for (uint32_t offset = 48u; offset <= 92u; offset += 4u) {
        if (offset != 52u)
            memory->write(memory->context, work + offset, 4u, 0u);
    }
    memory->write(memory->context, work + 96u, 1u, 0u);
    for (uint32_t lane = 0; lane < 36u; ++lane)
        memory->write(memory->context, work + 124u + lane, 1u, 0u);
    memory->write(memory->context, work + 168u, 4u, 1u);
    memory->write(memory->context, work + 172u, 4u, 0u);
    memory->write(memory->context, work + 176u, 2u, 0x330eu);
    memory->write(memory->context, work + 178u, 2u, 0xabcdu);
    memory->write(memory->context, work + 188u, 2u, 0x000bu);
    memory->write(memory->context, work + 180u, 2u, 0x1234u);
    memory->write(memory->context, work + 182u, 2u, 0xe66du);
    memory->write(memory->context, work + 184u, 2u, 0xdeecu);
    memory->write(memory->context, work + 186u, 2u, 5u);
    memory->write(memory->context, work + 160u, 4u, 0u);
    for (uint32_t offset = 192u; offset <= 212u; offset += 4u)
        memory->write(memory->context, work + offset, 4u, 0u);
    for (uint32_t offset = 252u; offset <= 288u; offset += 4u)
        memory->write(memory->context, work + offset, 4u, 0u);
    memory->write(memory->context, work + 216u, 1u, 0u);
    memory->write(memory->context, work + 224u, 1u, 0u);
    memory->write(memory->context, work + 248u, 4u, 0u);
    for (uint32_t offset = 328u; offset <= 340u; offset += 4u)
        memory->write(memory->context, work + offset, 4u, 0u);
    memory->write(memory->context, work + 596u, 4u, 0u);
    memory->write(memory->context, work + 468u, 4u, 0u);
    for (uint32_t offset = 600u; offset <= 612u; offset += 4u)
        memory->write(memory->context, work + offset, 4u, 0u);
    registers.a0 = work + 616u;
    registers.a1 = 0u;
    registers.a2 = 276u;
    registers.a3 = argument_bytes;
    call_step(environment, 0x0898c634u, 0x0898128cu, sp, &registers);
    memory->write(memory->context, work + 892u, 4u, 0u);
    memory->write(memory->context, in->kernel_context + 4u, 4u, work);
    registers.a0 = 0x0899252cu;
    registers.a1 = 0x08990000u;
    call_step(environment, 0x0898c45cu, 0x089810b0u, sp, &registers);
    call_step(environment, 0x08992524u, 0x089810b8u, sp, &registers);
    registers.a0 = count;
    registers.a1 = sp;
    registers.a2 = 0u;
    call_step(environment, 0x0892a5b8u, 0x089810e0u, sp, &registers);
    registers.a0 = registers.v0;
    call_step(environment, 0x0898c500u, 0x089810e8u, sp, &registers);
    call_step(environment, 0x0898c45cu, 0x089810f0u, sp, &registers);
    call_step(environment, 0u, 0x089810f8u, sp, &registers);
    abort();
}
