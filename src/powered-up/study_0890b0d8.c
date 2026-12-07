#include "study_effect_activation.h"

void study_0890b0d8(study_activation *environment, study_activation_registers *registers);

void study_0890b0d8(study_activation *environment, study_activation_registers *registers)
{
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t index = registers->a1;
    const uint32_t request = registers->a2 & 0xffu;
    const uint32_t input_base = memory->read(context, registers->a0 + 120u, 4u);
    const uint32_t output_base = memory->read(context, registers->a0 + 124u, 4u);
    const uint32_t input = input_base + 80u * index + 16u;
    const uint32_t output = output_base + 240u * index;
    const uint32_t tag_address = output + 208u;

    registers->t0 = index << 8;
    registers->t1 = index << 6;
    registers->t2 = index << 4;
    if (request != 0u) {
        memory->write(context, tag_address, 4u, (request + 247u) | 128u);
    } else {
        const uint32_t mode = memory->read(context, input + 26u, 1u);
        if (mode <= 1u) {
            const uint32_t mixed_address = (output >> 12) ^ (output >> 4);
            const uint32_t offset = mode == 0u ? 60u : 1u;
            registers->t0 = 59u;
            memory->write(context, tag_address, 4u, ((mixed_address % 59u) + offset) | 128u);
        }
    }

    registers->a3 = memory->read(context, input + 28u, 4u) & 0x800u;
    const uint32_t tag = memory->read(context, tag_address, 4u);
    registers->a1 = output;
    registers->a2 = (registers->a3 != 0u ? tag | 128u : tag & 127u) << 8;
    registers->a0 = 0xdcff0001u | registers->a2;
    memory->write(context, output + 128u, 4u, registers->a0);
}
