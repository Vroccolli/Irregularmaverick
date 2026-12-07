#ifndef MHX_COP1_H
#define MHX_COP1_H

#include "leaf.h"
#include <float.h>
#include <math.h>
#include <string.h>

_Static_assert(FLT_RADIX == 2 && FLT_MANT_DIG == 24 && FLT_MAX_EXP == 128
               && sizeof(float) == sizeof(uint32_t), "IEEE binary32 host required");

typedef struct {
    mhx_inputs gpr;
    uint32_t fpr[32];
    uint32_t condition;
} mhx_cop1_state;

static inline float mhx_float32(uint32_t bits)
{
    float value;
    memcpy(&value, &bits, sizeof value);
    return value;
}

static inline uint32_t mhx_bits32(float value)
{
    uint32_t bits;
    memcpy(&bits, &value, sizeof bits);
    return bits;
}

static inline int32_t mhx_signed_word(uint32_t bits)
{
    int32_t value;
    memcpy(&value, &bits, sizeof value);
    return value;
}

#endif
