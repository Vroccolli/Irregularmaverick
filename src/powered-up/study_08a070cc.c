#include <stdint.h>

typedef int (*read_word)(void *, uint32_t, uint32_t *);

typedef struct {
    uint32_t gpr[32];
    uint32_t fpr[32];
    uint32_t resume_pc;
} restored_context;

/* Publish the restored PSP context and its resume address to the caller. */
int study_08a070cc(restored_context *state, read_word read, void *context)
{
    const uint32_t buffer = state->gpr[4];
    for (unsigned i = 0; i < 8; ++i) {
        if (!read(context, buffer + 4u * i, &state->gpr[16u + i]))
            return 0;
    }
    for (unsigned i = 0; i < 3; ++i) {
        if (!read(context, buffer + 0x20u + 4u * i, &state->gpr[29u + i]))
            return 0;
    }
    for (unsigned i = 0; i < 12; ++i) {
        if (!read(context, buffer + 0x2cu + 4u * i, &state->fpr[20u + i]))
            return 0;
    }
    if (state->gpr[5] == 0)
        state->gpr[5] = 1;
    state->gpr[2] = state->gpr[5];
    state->resume_pc = state->gpr[31];
    return 1;
}
