#include "study_effect_activation.h"

void study_08926cf0(study_activation *environment,
                    study_activation_registers *registers);

void study_08926cf0(study_activation *environment,
                    study_activation_registers *registers)
{
    static const uint8_t tags[4][16] = {
        {0x18, 0x5f, 0x63, 0x64, 0x65, 0x6f, 0x70, 0x71,
         0x7b, 0x7c, 0x7d, 0x87, 0x8b, 0x8f, 0x90, 0x91},
        {0x19, 0x60, 0x66, 0x67, 0x68, 0x72, 0x73, 0x74,
         0x7e, 0x7f, 0x80, 0x88, 0x8c, 0x92, 0x93, 0x94},
        {0x1a, 0x61, 0x69, 0x6a, 0x6b, 0x75, 0x76, 0x77,
         0x81, 0x82, 0x83, 0x89, 0x8d, 0x95, 0x96, 0x97},
        {0x1b, 0x62, 0x6c, 0x6d, 0x6e, 0x78, 0x79, 0x7a,
         0x84, 0x85, 0x86, 0x8a, 0x8e, 0x98, 0x99, 0x9a},
    };
    study_slots *memory = &environment->memory;
    void *context = memory->context;
    const uint32_t bank = registers->a1;
    const uint32_t source = registers->a2;
    const uint32_t base = memory->read(context, registers->a0 + 284u, 4u);
    const uint32_t destination = base + (bank << 6) + 124u;
    uint32_t queued[3];
    for (uint32_t i = 0u; i < 3u; ++i) {
        queued[i] = memory->read(context, source + 4u*i, 4u);
    }
    for (uint32_t i = 0u; i < 12u; ++i) {
        const uint32_t slot = i % 3u;
        memory->write(context, destination + 4u*i, 4u, queued[slot]);
        queued[slot] = memory->read(context, source + 4u*(i + 3u), 4u);
    }
    memory->write(context, destination + 48u, 4u, queued[0]);
    registers->t2 = memory->read(context, source + 60u, 4u);
    memory->write(context, destination + 52u, 4u, queued[1]);
    memory->write(context, destination + 56u, 4u, queued[2]);
    memory->write(context, destination + 60u, 4u, registers->t2);
    registers->a1 = destination;
    registers->t0 = queued[1];
    registers->t1 = queued[2];

    if (bank < 4u) {
        registers->a3 = 0xffffffu;
        for (uint32_t i = 0u; i < 16u; ++i) {
            uint32_t payload = memory->read(context, source + 4u*i, 4u);
            payload = (payload & 0xffffffu) | ((uint32_t)tags[bank][i] << 24);
            memory->write(context, destination + 4u*i, 4u, payload);
            registers->a0 = payload;
        }
        registers->a2 = (uint32_t)tags[bank][15] << 24;
        registers->t0 = (uint32_t)tags[bank][14] << 24;
        if (bank < 2u) {
            registers->t1 = bank;
        }
    } else {
        const uint32_t negative = bank >> 31;
        registers->a0 = negative != 0u ? bank : 0u;
        registers->a3 = negative;
    }
}
