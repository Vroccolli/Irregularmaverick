#include "leaf.h"

uint32_t mhx_089299b0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089c0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 24380u, 4u);
    uint32_t value_3 = value_2 + (1u);
    memory->write(memory->context, value_1 + 0xffffa0c4u, 4u, value_3);
    memory->write(memory->context, value_2 + 0x0u, 1u, in->a0 & 0xffu);
    return in->v0;
}

uint32_t mhx_089299c8(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089c0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 24380u, 4u);
    uint32_t value_3 = value_2 + (1u);
    memory->write(memory->context, value_1 + 0xffffa0c4u, 4u, value_3);
    uint32_t value_5 = (memory->read(memory->context, value_2 + (0u), 1u) & 0xffu);
    return value_5;
}

uint32_t mhx_08986a08(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 24916u, 4u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (0u), 4u);
    memory->write(memory->context, value_1 + 0xffff9eacu, 4u, value_3);
    return in->v0;
}

uint32_t mhx_089863c8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 25028u, 4u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (12u), 4u);
    uint32_t value_4 = memory->read(memory->context, value_2 + (4u), 4u);
    uint32_t value_5 = value_3 + (16u);
    uint32_t value_6 = value_4 + value_3;
    memory->write(memory->context, in->a1 + 0x0u, 4u, value_6);
    uint32_t value_8 = memory->read(memory->context, value_1 - 25028u, 4u);
    uint32_t value_9 = value_5 + in->a0;
    uint32_t value_10 = memory->read(memory->context, value_8 + (4u), 4u);
    memory->write(memory->context, value_8 + 0xcu, 4u, value_9);
    uint32_t value_12 = memory->read(memory->context, in->a1 + (0u), 4u);
    uint32_t value_13 = 0x089d0000u;
    uint32_t value_14 = memory->read(memory->context, value_13 - 25024u, 4u);
    uint32_t value_15 = value_10 + value_5;
    memory->write(memory->context, value_12 + 0x0u, 4u, value_14);
    uint32_t value_17 = memory->read(memory->context, in->a1 + (0u), 4u);
    memory->write(memory->context, value_17 + 0x8u, 4u, value_15);
    uint32_t value_19 = memory->read(memory->context, in->a1 + (0u), 4u);
    memory->write(memory->context, value_13 + 0xffff9e40u, 4u, value_19);
    memory->write(memory->context, value_19 + 0x4u, 4u, in->a0);
    uint32_t value_22 = memory->read(memory->context, in->a1 + (0u), 4u);
    memory->write(memory->context, value_22 + 0xcu, 1u, 0u & 0xffu);
    return value_15;
}

uint32_t mhx_089854b0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 24916u, 4u);
    uint32_t value_3 = 0u | 0x4u;
    memory->write(memory->context, in->a0 + 0x0u, 4u, value_2);
    memory->write(memory->context, value_1 + 0xffff9eacu, 4u, in->a0);
    memory->write(memory->context, in->a0 + 0x4u, 1u, value_3 & 0xffu);
    memory->write(memory->context, in->a0 + 0x8u, 4u, in->a1);
    memory->write(memory->context, in->a1 + 0x0u, 4u, 0u);
    memory->write(memory->context, in->a1 + 0x4u, 4u, 0u);
    memory->write(memory->context, in->a1 + 0x8u, 4u, 0u);
    memory->write(memory->context, in->a1 + 0xcu, 4u, 0u);
    memory->write(memory->context, in->a1 + 0x10u, 4u, in->a2);
    memory->write(memory->context, in->a1 + 0x14u, 4u, 0u);
    memory->write(memory->context, in->a1 + 0x18u, 4u, 0u);
    memory->write(memory->context, in->a1 + 0x1cu, 4u, 0u);
    memory->write(memory->context, in->a1 + 0x20u, 4u, 0u);
    return in->v0;
}

uint32_t mhx_08986550(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 25024u, 4u);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_2 + (0u), 4u);
    uint32_t value_5 = memory->read(memory->context, value_3 - 25028u, 4u);
    memory->write(memory->context, value_1 + 0xffff9e40u, 4u, value_4);
    uint32_t value_7 = memory->read(memory->context, value_5 + (12u), 4u);
    uint32_t value_8 = memory->read(memory->context, value_2 + (4u), 4u);
    uint32_t value_9 = value_7 - value_8;
    uint32_t value_10 = value_9 - 16u;
    memory->write(memory->context, value_5 + 0xcu, 4u, value_10);
    return in->v0;
}

uint32_t mhx_08986da8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 25032u, 4u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (4u), 4u);
    memory->write(memory->context, in->a0 + 0x0u, 4u, value_3);
    uint32_t value_5 = memory->read(memory->context, value_1 - 25032u, 4u);
    uint32_t value_6 = (memory->read(memory->context, value_5 + (12u), 1u) & 0xffu);
    memory->write(memory->context, in->a1 + 0x0u, 1u, value_6 & 0xffu);
    uint32_t value_8 = memory->read(memory->context, value_1 - 25032u, 4u);
    uint32_t value_9 = memory->read(memory->context, value_8 + (16u), 4u);
    memory->write(memory->context, in->a2 + 0x0u, 4u, value_9);
    return in->v0;
}

uint32_t mhx_089869e0(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 25032u, 4u);
    uint32_t value_3 = 0x089d0000u;
    uint32_t value_4 = memory->read(memory->context, value_3 - 24916u, 4u);
    uint32_t value_5 = value_2 + (52u);
    memory->write(memory->context, value_2 + 0x34u, 4u, value_4);
    memory->write(memory->context, value_3 + 0xffff9eacu, 4u, value_5);
    uint32_t value_8 = 0u | 0x1u;
    memory->write(memory->context, value_2 + 0x30u, 1u, value_8 & 0xffu);
    return in->v0;
}

uint32_t mhx_0891d8f0(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = value_1 + (15004u);
    uint32_t value_3 = memory->read(memory->context, value_2 + (4u), 4u);
    int take_branch_4 = value_3 == 0u;
    uint32_t value_5 = 0x089b0000u;
    if (take_branch_4) {
        uint32_t value_16 = 0u | 0u;
        return value_16;
    }
    uint32_t value_6 = memory->read(memory->context, value_5 + (22932u), 4u);
    int take_branch_7 = value_6 == 0u;
    if (take_branch_7) {
        uint32_t value_16 = 0u | 0u;
        return value_16;
    }
    uint32_t value_9 = memory->read(memory->context, value_6 + (12u), 4u);
    memory->write(memory->context, value_5 + 0x5994u, 4u, value_9);
    uint32_t value_11 = memory->read(memory->context, value_9 + (12u), 4u);
    int take_branch_12 = value_11 != 0u;
    if (take_branch_12) {
        uint32_t value_18 = memory->read(memory->context, value_9 + (4u), 4u);
        return value_18;
    }
    memory->write(memory->context, value_5 + 0x5994u, 4u, 0u);
    uint32_t value_16 = 0u | 0u;
    return value_16;
}

uint32_t mhx_0891e9ec(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = (memory->read(memory->context, in->a0 + (8u), 1u) & 0xffu);
    uint32_t value_2 = 0u | 0xffu;
    int take_branch_3 = value_1 != value_2;
    uint32_t value_4 = 0x089d0000u;
    if (take_branch_3) {
        uint32_t value_8 = value_1 << 4u;
        uint32_t value_9 = value_4 + (17212u);
        uint32_t value_10 = value_8 + value_9;
        uint32_t value_11 = 0u | 0xfffu;
        memory->write(memory->context, value_10 + 0x6u, 2u, value_11 & 0xffffu);
        memory->write(memory->context, value_10 + 0x4u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_10 + 0x8u, 4u, 0u);
        memory->write(memory->context, value_10 + 0xcu, 2u, 0u & 0xffffu);
        return in->v0;
    }
    uint32_t value_5 = 0x089d0000u;
    int take_branch_6 = 0u == 0u;
    uint32_t value_7 = value_5 + (17196u);
    if (take_branch_6) {
        uint32_t value_11 = 0u | 0xfffu;
        memory->write(memory->context, value_7 + 0x6u, 2u, value_11 & 0xffffu);
        memory->write(memory->context, value_7 + 0x4u, 2u, 0u & 0xffffu);
        memory->write(memory->context, value_7 + 0x8u, 4u, 0u);
        memory->write(memory->context, value_7 + 0xcu, 2u, 0u & 0xffffu);
        return in->v0;
    }
    uint32_t value_8 = value_7 << 4u;
    uint32_t value_9 = value_4 + (17212u);
    uint32_t value_10 = value_8 + value_9;
    uint32_t value_11 = 0u | 0xfffu;
    memory->write(memory->context, value_10 + 0x6u, 2u, value_11 & 0xffffu);
    memory->write(memory->context, value_10 + 0x4u, 2u, 0u & 0xffffu);
    memory->write(memory->context, value_10 + 0x8u, 4u, 0u);
    memory->write(memory->context, value_10 + 0xcu, 2u, 0u & 0xffffu);
    return in->v0;
}

uint32_t mhx_0891d884(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089b0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (22928u), 4u);
    int take_branch_3 = value_2 == 0u;
    if (take_branch_3) {
        uint32_t value_12 = 0u | 0u;
        return value_12;
    }
    uint32_t value_5 = memory->read(memory->context, value_2 + (12u), 4u);
    memory->write(memory->context, value_1 + 0x5990u, 4u, value_5);
    uint32_t value_7 = memory->read(memory->context, value_5 + (12u), 4u);
    int take_branch_8 = value_7 != 0u;
    if (take_branch_8) {
        uint32_t value_14 = memory->read(memory->context, value_5 + (4u), 4u);
        return value_14;
    }
    memory->write(memory->context, value_1 + 0x5990u, 4u, 0u);
    uint32_t value_12 = 0u | 0u;
    return value_12;
}

uint32_t mhx_08985048(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x089f0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 - 14848u, 4u);
    uint32_t value_3 = 0x80420000u;
    uint32_t value_4 = 0u + (1u);
    int take_branch_5 = value_2 != value_4;
    uint32_t value_6 = value_3 | 0x100u;
    if (take_branch_5) {
        uint32_t value_10 = value_6 + 0u;
        return value_10;
    }
    memory->write(memory->context, value_1 + 0xffffc600u, 4u, 0u);
    uint32_t value_8 = 0u + 0u;
    uint32_t value_10 = value_8 + 0u;
    return value_10;
}

uint32_t mhx_0891fbb8(const mhx_memory *memory, const mhx_inputs *in)
{
    uint32_t value_1 = 0x089d0000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (17472u), 4u);
    int take_branch_3 = (in->a0 ^ 0x80000000u) < 0x80000000u;
    if (take_branch_3) {
        uint32_t value_4 = 0u | 0x0u;
        uint32_t value_5 = (value_4 ^ 0x80000000u) < 0x80000080u;
        int take_branch_6 = value_5 == 0u;
        if (take_branch_6) {
            uint32_t value_7 = 0u | 0x7fu;
            memory->write(memory->context, value_1 + 0x4440u, 4u, value_7);
            return value_2;
        }
        memory->write(memory->context, value_1 + 0x4440u, 4u, value_4);
        return value_2;
    }
    uint32_t value_5 = (in->a0 ^ 0x80000000u) < 0x80000080u;
    int take_branch_6 = value_5 == 0u;
    if (take_branch_6) {
        uint32_t value_7 = 0u | 0x7fu;
        memory->write(memory->context, value_1 + 0x4440u, 4u, value_7);
        return value_2;
    }
    memory->write(memory->context, value_1 + 0x4440u, 4u, in->a0);
    return value_2;
}

uint32_t mhx_0881c288(const mhx_memory *memory, const mhx_inputs *in)
{
    (void)in;
    uint32_t value_1 = 0x08a30000u;
    uint32_t value_2 = memory->read(memory->context, value_1 + (9232u), 4u);
    uint32_t value_3 = 0u | 0x2u;
    int take_branch_4 = value_2 != value_3;
    uint32_t value_5 = value_1 + (9232u);
    if (take_branch_4) {
        return value_2;
    }
    uint32_t value_6 = memory->read(memory->context, value_5 + (4u), 4u);
    return value_6;
}
