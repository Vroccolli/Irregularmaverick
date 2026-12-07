#include "call_context.h"

uint32_t mhx_08948730(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (10752u), 4u);
    uint32_t value_4 = in->registers.a1 & 0xffffu;
    uint32_t value_5 = memory->read(memory->context, value_3 + (320u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = 0x08000000u;
    const uint32_t arguments[4] = { value_5, value_4, value_8, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08963ea4u, 0x08948750u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0894875c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = memory->read(memory->context, value_2 + (10752u), 4u);
    uint32_t value_4 = in->registers.a1 & 0xffffu;
    uint32_t value_5 = memory->read(memory->context, value_3 + (320u), 4u);
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_8 = 0x08000000u;
    const uint32_t arguments[4] = { value_5, value_4, value_8, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08963e5cu, 0x0894877cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08818754(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    uint32_t value_3 = 0u | 0x2u;
    uint32_t value_4 = 0u | 0x50u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = value_2 + (31256u);
    const uint32_t arguments[4] = { value_7, value_3, value_4, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089808bcu, 0x08818770u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088f210c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    uint32_t value_3 = 0u | 0x98u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = value_2 + (10752u);
    const uint32_t arguments[4] = { value_7, value_3, value_4, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08818574u, 0x088f2128u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891b050(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = 0u | 0x4u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = value_2 - 30352u;
    const uint32_t arguments[4] = { in->registers.a0, value_6, value_3, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c72cu, 0x0891b068u, sp, arguments);
    uint32_t value_7 = result < 0x00000001u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_7;
}

uint32_t mhx_0891b078(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = 0u | 0x4u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = value_2 - 30344u;
    const uint32_t arguments[4] = { in->registers.a0, value_6, value_3, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c72cu, 0x0891b090u, sp, arguments);
    uint32_t value_7 = result < 0x00000001u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_7;
}

uint32_t mhx_0891b0a0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = 0u | 0x4u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = value_2 - 30336u;
    const uint32_t arguments[4] = { in->registers.a0, value_6, value_3, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c72cu, 0x0891b0b8u, sp, arguments);
    uint32_t value_7 = result < 0x00000001u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_7;
}

uint32_t mhx_0891b0c8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089b0000u;
    uint32_t value_3 = 0u | 0x4u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = value_2 - 30328u;
    const uint32_t arguments[4] = { in->registers.a0, value_6, value_3, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898c72cu, 0x0891b0e0u, sp, arguments);
    uint32_t value_7 = result < 0x00000001u;
    (void)memory->read(memory->context, sp + 16u, 4u);
    return value_7;
}

uint32_t mhx_08925ae8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08920000u;
    uint32_t value_3 = 0u | 0u;
    uint32_t value_4 = 0u | 0u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = value_2 + (23360u);
    const uint32_t arguments[4] = { value_3, value_7, value_4, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08985070u, 0x08925b04u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08960a78(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a2 | 0u;
    uint32_t value_3 = 0x08a30000u;
    uint32_t value_4 = value_3 - 19504u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = (memory->read(memory->context, value_4 + (6u), 1u) & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, value_7, value_2 };
    uint32_t result = environment->call(memory->context, 0x08960af8u, 0x08960a94u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08960bd8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a2 | 0u;
    uint32_t value_3 = 0x08a30000u;
    uint32_t value_4 = value_3 - 19504u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = (memory->read(memory->context, value_4 + (6u), 1u) & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, value_7, value_2 };
    uint32_t result = environment->call(memory->context, 0x08960c58u, 0x08960bf4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08990bb0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 | 0u;
    uint32_t value_3 = in->registers.a0 | 0u;
    uint32_t value_4 = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_7 = memory->read(memory->context, value_4 - 22540u, 4u);
    const uint32_t arguments[4] = { value_7, value_3, value_2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0899095cu, 0x08990bccu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08805cdc(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 | 0u;
    uint32_t value_3 = 0x08a20000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = memory->read(memory->context, value_3 + (31232u), 4u);
    const uint32_t arguments[4] = { in->registers.a0, value_6, value_2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08805c94u, 0x08805cf4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0891dc78(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 16u;
    uint32_t value_2 = 0x089b0000u;
    memory->write(memory->context, sp + 0u, 4u, in->ra);
    memory->write(memory->context, value_2 + 0x5998u, 4u, in->registers.a0);
    const uint32_t arguments[4] = { in->registers.a0, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0891e868u, 0x0891dc8cu, sp, arguments);
    (void)result;
    uint32_t value_6 = 0u | 0u;
    (void)memory->read(memory->context, sp + 0u, 4u);
    return value_6;
}

uint32_t mhx_08960420(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a1 | 0u;
    uint32_t value_3 = 0x08960000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = value_3 + (220u);
    const uint32_t arguments[4] = { in->registers.a0, value_6, value_2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08960aa0u, 0x08960438u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0897e230(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    uint32_t value_3 = value_2 - 19504u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = (memory->read(memory->context, value_3 + (6u), 1u) & 0xffu);
    const uint32_t arguments[4] = { in->registers.a0, in->registers.a1, value_6, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0897e298u, 0x0897e248u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0898c5ac(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a0 | 0u;
    uint32_t value_3 = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = memory->read(memory->context, value_3 - 22540u, 4u);
    const uint32_t arguments[4] = { value_6, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0898feccu, 0x0898c5c4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0898c5d0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = in->registers.a0 | 0u;
    uint32_t value_3 = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_6 = memory->read(memory->context, value_3 - 22540u, 4u);
    const uint32_t arguments[4] = { value_6, value_2, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08990500u, 0x0898c5e8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08804698(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = value_2 + (8928u);
    const uint32_t arguments[4] = { value_5, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x089165dcu, 0x088046acu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_088068f8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08a20000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = value_2 + (31240u);
    const uint32_t arguments[4] = { value_5, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x088067f4u, 0x0880690cu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0881b73c(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = value_2 + (9232u);
    const uint32_t arguments[4] = { value_5, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08910344u, 0x0881b750u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0881bad8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = value_2 + (9232u);
    const uint32_t arguments[4] = { value_5, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08910440u, 0x0881baecu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_0881bdd0(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = value_2 + (9232u);
    const uint32_t arguments[4] = { value_5, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08910a78u, 0x0881bde4u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08823fe4(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = value_2 + (9080u);
    const uint32_t arguments[4] = { value_5, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x0881e088u, 0x08823ff8u, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_08990bd8(const mhx_call_environment *environment, const mhx_call_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->sp - 32u;
    uint32_t value_2 = 0x089d0000u;
    memory->write(memory->context, sp + 16u, 4u, in->ra);
    uint32_t value_5 = memory->read(memory->context, value_2 - 22540u, 4u);
    const uint32_t arguments[4] = { value_5, in->registers.a1, in->registers.a2, in->registers.a3 };
    uint32_t result = environment->call(memory->context, 0x08990ba4u, 0x08990becu, sp, arguments);
    (void)memory->read(memory->context, sp + 16u, 4u);
    return result;
}

uint32_t mhx_089110fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    memory->write(memory->context, value_3 + 0x1cu, 4u, value_4);
    uint32_t value_6 = memory->read(memory->context, value_3 + (76u), 4u);
    uint32_t value_7 = 0u | 0x11u;
    memory->write(memory->context, value_6 + 0x30u, 4u, value_7);
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_10 = in->base.registers.a3 | 0u;
    uint32_t value_11 = memory->read(memory->context, value_3 + (104u), 4u);
    uint32_t value_12 = in->base.registers.a2 << 3u;
    uint32_t value_13 = value_12 + value_12;
    uint32_t value_14 = memory->read(memory->context, value_3 + (76u), 4u);
    uint32_t value_15 = value_12 + value_13;
    memory->write(memory->context, sp + 24u, 4u, in->saved[2]);
    memory->write(memory->context, value_14 + 0x74u, 4u, in->base.registers.a1);
    uint32_t value_18 = value_11 + value_15;
    uint32_t value_19 = memory->read(memory->context, value_3 + (76u), 4u);
    uint32_t value_20 = 0x089b0000u;
    uint32_t value_21 = value_18 + (8u);
    uint32_t value_22 = value_19 + (100u);
    memory->write(memory->context, sp + 28u, 4u, in->base.ra);
    uint32_t value_25 = value_20 - 31616u;
    const uint32_t arguments_23[4] = { value_22, value_25, value_21, value_13 };
    mhx_call_registers returned_23;
    environment->call(memory->context, 0x0898c314u, 0x08911160u, sp, arguments_23, &returned_23);
    uint32_t value_26 = memory->read(memory->context, value_18 + (4u), 4u);
    (void)value_26;
    uint32_t value_27 = memory->read(memory->context, value_18 + (0u), 4u);
    uint32_t value_28 = memory->read(memory->context, value_3 + (76u), 4u);
    uint32_t value_29 = value_27 | 0x0u;
    memory->write(memory->context, value_28 + 0x78u, 4u, value_29);
    uint32_t value_31 = memory->read(memory->context, value_18 + (4u), 4u);
    (void)value_31;
    uint32_t value_32 = memory->read(memory->context, value_18 + (0u), 4u);
    uint32_t value_33 = memory->read(memory->context, value_3 + (76u), 4u);
    uint32_t value_34 = value_32 | 0x0u;
    memory->write(memory->context, value_33 + 0x7cu, 4u, value_34);
    uint32_t value_36 = memory->read(memory->context, value_3 + (76u), 4u);
    uint32_t value_37 = 0u | 0u;
    memory->write(memory->context, value_36 + 0x5f0u, 4u, value_10);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    (void)memory->read(memory->context, sp + 28u, 4u);
    return value_37;
}

uint32_t mhx_08916428(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a1 << 24u;
    uint32_t value_4 = in->base.registers.a0 | 0u;
    uint32_t value_5 = ((value_3 ^ 0x80000000u) >> 24u) - (0x80000000u >> 24u);
    uint32_t value_6 = 0x089b0000u;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_8 = value_5 << 2u;
    uint32_t value_9 = value_6 + (22300u);
    uint32_t value_10 = memory->read(memory->context, value_4 + (1696u), 4u);
    uint32_t value_11 = value_8 + value_9;
    uint32_t value_12 = memory->read(memory->context, value_11 + (0u), 4u);
    uint32_t value_13 = 0u - 1u;
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_16 = 0u | 0u;
    const uint32_t arguments_14[4] = { value_13, value_10, value_12, value_16 };
    mhx_call_registers returned_14;
    environment->call(memory->context, 0x08917898u, 0x08916468u, sp, arguments_14, &returned_14);
    uint32_t value_17 = memory->read(memory->context, value_4 + (1696u), 4u);
    uint32_t value_18 = value_4 + value_8;
    memory->write(memory->context, value_18 + 0x62cu, 4u, returned_14.v0);
    uint32_t value_20 = value_17 + returned_14.v0;
    memory->write(memory->context, value_18 + 0x658u, 4u, value_17);
    memory->write(memory->context, value_4 + 0x6a0u, 4u, value_20);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_14.v0;
}

uint32_t mhx_0893664c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_5 = in->base.registers.a0 | 0u;
    const uint32_t arguments_3[4] = { in->base.registers.a0, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_3;
    environment->call(memory->context, 0x08806918u, 0x08936660u, sp, arguments_3, &returned_3);
    uint32_t value_6 = 0u | 0x1u;
    memory->write(memory->context, value_5 + 0x6cu, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_5 + 0x7cu, 4u, 0u);
    uint32_t value_9 = (memory->read(memory->context, value_5 + (107u), 1u) & 0xffu);
    memory->write(memory->context, value_5 + 0x84u, 4u, 0u);
    uint32_t value_11 = 0u | 0xc000u;
    memory->write(memory->context, value_5 + 0x78u, 4u, 0u);
    memory->write(memory->context, value_5 + 0x62u, 2u, value_11 & 0xffffu);
    uint32_t value_14 = 0x089c0000u;
    uint32_t value_15 = value_9 << 4u;
    uint32_t value_16 = value_14 - 19624u;
    uint32_t value_17 = value_15 + value_16;
    uint32_t value_18 = (memory->read(memory->context, value_17 + (0u), 2u) & 0xffffu);
    memory->write(memory->context, value_5 + 0x24u, 1u, value_6 & 0xffu);
    memory->write(memory->context, value_5 + 0x64u, 2u, value_18 & 0xffffu);
    memory->write(memory->context, value_5 + 0x25u, 1u, 0u & 0xffu);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_3.v0;
}

uint32_t mhx_08911450(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = in->base.registers.a1 << 3u;
    uint32_t value_3 = memory->read(memory->context, in->base.registers.a0 + (104u), 4u);
    uint32_t value_4 = value_2 + value_2;
    uint32_t value_5 = value_2 + value_4;
    memory->write(memory->context, sp + 20u, 4u, in->saved[1]);
    uint32_t value_7 = value_3 + value_5;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_9 = 0x089b0000u;
    uint32_t value_10 = in->base.registers.a3 | 0u;
    uint32_t value_11 = value_7 + (8u);
    memory->write(memory->context, sp + 24u, 4u, in->base.ra);
    uint32_t value_14 = value_9 - 31616u;
    const uint32_t arguments_12[4] = { value_11, value_14, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_12;
    environment->call(memory->context, 0x0898c314u, 0x08911488u, sp, arguments_12, &returned_12);
    uint32_t value_15 = 0u | 0x0u;
    uint32_t value_16 = value_10 | 0x0u;
    memory->write(memory->context, value_7 + 0x4u, 4u, value_15);
    memory->write(memory->context, value_7 + 0x0u, 4u, value_16);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    (void)memory->read(memory->context, sp + 24u, 4u);
    return returned_12.v0;
}

uint32_t mhx_08819cd4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = 0u | 0x1u;
    uint32_t value_5 = (memory->read(memory->context, value_3 + (106u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x24u, 1u, value_4 & 0xffu);
    uint32_t value_7 = (memory->read(memory->context, value_3 + (105u), 1u) & 0xffu);
    memory->write(memory->context, value_3 + 0x6cu, 1u, value_4 & 0xffu);
    uint32_t value_9 = value_5 << 16u;
    uint32_t value_10 = value_7 << 8u;
    uint32_t value_11 = (memory->read(memory->context, value_3 + (104u), 1u) & 0xffu);
    uint32_t value_12 = value_9 + value_10;
    uint32_t value_13 = 0x08a20000u;
    uint32_t value_14 = value_12 + value_11;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_17 = value_13 + (31256u);
    const uint32_t arguments_15[4] = { value_17, value_14, value_11, in->base.registers.a3 };
    mhx_call_registers returned_15;
    environment->call(memory->context, 0x08980a1cu, 0x08819d18u, sp, arguments_15, &returned_15);
    memory->write(memory->context, value_3 + 0x90u, 4u, returned_15.v0);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_15.v0;
}

uint32_t mhx_08986378(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x089f0000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 - 11128u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_7 = value_4 | 0u;
    const uint32_t arguments_5[4] = { value_7, in->base.registers.a1, in->base.registers.a2, in->base.registers.a3 };
    mhx_call_registers returned_5;
    environment->call(memory->context, 0x08986360u, 0x08986394u, sp, arguments_5, &returned_5);
    uint32_t value_8 = 0x089f0000u;
    uint32_t value_9 = value_8 - 11104u;
    uint32_t value_10 = 0u | 0x2000u;
    memory->write(memory->context, value_4 + 0x4u, 4u, value_9);
    memory->write(memory->context, value_4 + 0x8u, 4u, value_10);
    memory->write(memory->context, value_4 + 0xcu, 4u, 0u);
    memory->write(memory->context, value_4 + 0x10u, 1u, 0u & 0xffu);
    uint32_t value_15 = 0x089d0000u;
    memory->write(memory->context, value_15 + 0xffff9e3cu, 4u, value_4);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_5.v0;
}

uint32_t mhx_0880b28c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_3 = in->base.registers.a0 | 0u;
    uint32_t value_4 = memory->read(memory->context, value_3 + (876u), 4u);
    uint32_t value_5 = value_4 << 6u;
    uint32_t value_6 = value_4 << 3u;
    uint32_t value_7 = value_5 - value_6;
    uint32_t value_8 = 0u | 0x10u;
    uint32_t value_9 = 0x08a30000u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_12 = value_9 - 19504u;
    const uint32_t arguments_10[4] = { value_12, value_7, value_8, in->base.registers.a3 };
    mhx_call_registers returned_10;
    environment->call(memory->context, 0x089259b8u, 0x0880b2bcu, sp, arguments_10, &returned_10);
    memory->write(memory->context, value_3 + 0x370u, 4u, returned_10.v0);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_10.v0;
}

uint32_t mhx_088424fc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14496u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08842520u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 216u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884283c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14512u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x1u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08842860u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 200u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08842b74(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14528u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x2u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08842b98u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 184u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08842fd0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14544u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x3u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08842ff4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 168u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088432f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14560u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x4u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08843318u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 152u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088439d8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14576u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x5u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088439fcu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 136u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08843ea8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14592u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x6u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08843eccu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 120u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088442f4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14608u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x7u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08844318u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 104u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_0884467c(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14624u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x8u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088446a0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 88u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08844bf8(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14640u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x9u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08844c1cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 72u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088451d0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14656u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xau;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088451f4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 56u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08845848(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14672u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xbu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x0884586cu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 40u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08845d00(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14688u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xcu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08845d24u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 24u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088460a0(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14704u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xdu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088460c4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 - 8u;
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088468b4(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14720u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xeu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088468d8u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (8u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08846d88(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14736u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0xfu;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x08846dacu, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (24u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_08847090(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14752u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x10u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088470b4u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (40u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}

uint32_t mhx_088478bc(const mhx_context_environment *environment, const mhx_context_inputs *in)
{
    const mhx_memory *memory = &environment->memory;
    uint32_t sp = in->base.sp - 32u;
    uint32_t value_2 = 0x08a30000u;
    memory->write(memory->context, sp + 16u, 4u, in->saved[0]);
    uint32_t value_4 = value_2 + (14768u);
    uint32_t value_5 = value_4 | 0u;
    uint32_t value_6 = 0u | 0x6u;
    memory->write(memory->context, sp + 20u, 4u, in->base.ra);
    uint32_t value_9 = 0u | 0x11u;
    const uint32_t arguments_7[4] = { value_5, value_6, value_9, in->base.registers.a3 };
    mhx_call_registers returned_7;
    environment->call(memory->context, 0x08806808u, 0x088478e0u, sp, arguments_7, &returned_7);
    uint32_t value_10 = 0x089d0000u;
    uint32_t value_11 = value_10 + (56u);
    memory->write(memory->context, value_4 + 0xcu, 4u, value_11);
    (void)memory->read(memory->context, sp + 16u, 4u);
    (void)memory->read(memory->context, sp + 20u, 4u);
    return returned_7.v0;
}
