#include "study_effect_activation.h"

void study_0892c620(study_activation *environment, study_activation_registers *registers);

static int64_t signed_word(uint32_t raw)
{
    return raw <= INT32_MAX ? (int64_t)raw : (int64_t)raw - INT64_C(4294967296);
}

void study_0892c620(study_activation *environment, study_activation_registers *registers)
{
    void *context = environment->memory.context;
    const uint32_t owner = registers->a1;
    uint32_t value = registers->a2;

    if (value == UINT32_MAX) {
        const uint32_t previous = environment->memory.read(context, owner + 28u, 4u);
        const uint32_t delta = environment->memory.read(context, registers->a0 + 136u, 4u);
        value = previous + delta;
    }

    const uint32_t index = environment->memory.read(context, owner + 12u, 4u);
    const uint32_t table = environment->memory.read(context, owner + 8u, 4u);
    registers->a3 = table;
    environment->memory.write(context, owner + 28u, 4u, value);
    environment->memory.write(context, table + 4u * index, 4u, value);

    const uint32_t updated_index = environment->memory.read(context, owner + 12u, 4u);
    registers->a2 = environment->memory.read(context, owner + 24u, 4u);
    registers->a0 = updated_index + 1u;
    const int64_t dividend = signed_word(registers->a0);
    const int64_t divisor = signed_word(registers->a2);
    if (divisor == 0 || (dividend == INT32_MIN && divisor == -1))
        return;

    const uint32_t count = environment->memory.read(context, owner + 20u, 4u);
    environment->memory.write(context, owner + 20u, 4u, count + 1u);
    registers->a0 = (uint32_t)(dividend % divisor);
    environment->memory.write(context, owner + 12u, 4u, registers->a0);
}
