#ifndef STUDY_318_319_H
#define STUDY_318_319_H
#include <stdint.h>

/* Numeric PSP addresses, explicit access widths and meaningful call registers.
 * The callback may mutate memory. Unused argument registers are normalized to
 * zero. entry_sp supplies the caller stack address for the temporary context.
 * The host must map its 64-byte region at entry_sp - 0x60 when context is zero.
 */
typedef struct study_slots {
    void *context;
    uint32_t (*read)(void *, uint32_t, unsigned);
    void (*write)(void *, uint32_t, unsigned, uint32_t);
    uint32_t (*call)(void *, uint32_t, const uint32_t arguments[5]);
} study_slots;

uint32_t study_08912838(study_slots *, uint32_t index, uint32_t context, uint32_t entry_sp);
uint32_t study_08912a38(study_slots *, uint32_t pair, uint32_t index, uint32_t context, uint32_t entry_sp);
uint32_t study_08912c0c(study_slots *, uint32_t pair, uint32_t key, uint32_t index, uint32_t context, uint32_t entry_sp);
uint32_t study_08912e24(study_slots *, uint32_t source, uint32_t index, uint32_t context, uint32_t entry_sp);
uint32_t study_089131f4(study_slots *, uint32_t container, uint32_t slot, uint32_t count);
uint32_t study_08913044(study_slots *, uint32_t container);
uint32_t study_0891316c(study_slots *, uint32_t container);
uint32_t study_08913348(study_slots *, uint32_t object, uint32_t lookup);
uint32_t study_089133a8(study_slots *, uint32_t original_a0, uint32_t slot, uint32_t source, uint32_t context, uint32_t lookup);
void study_08913610(study_slots *, uint32_t slot);
#endif
