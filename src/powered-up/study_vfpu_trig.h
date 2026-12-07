#ifndef STUDY_VFPU_TRIG_H
#define STUDY_VFPU_TRIG_H

#include "study_vfpu_reciprocal.h"

static inline uint32_t study_vfpu_fixed_bits(uint32_t value, int fraction, uint32_t sign)
{
    if (value == 0u) {
        return sign;
    }
    int leading = 0;
    for (uint32_t tail = value; tail > 1u; tail >>= 1) {
        ++leading;
    }
    const uint32_t significand = leading > 23 ? value >> (leading - 23) : value << (23 - leading);
    return sign | ((uint32_t)(127 + leading - fraction) << 23) | (significand & 0x7fffffu);
}

static inline uint32_t study_vfpu_quarter_sine(const study_vfpu_segment table[128], uint32_t phase)
{
    const uint32_t quarter = 0x800000u;
    if (phase == 0u || phase == quarter) {
        return phase == 0u ? 0u : 0x10000000u;
    }
    const uint32_t distance = quarter - phase;
    const study_vfpu_segment *segment = &table[distance >> 16];
    const int64_t local = distance & 0xffffu;
    const int64_t centered = local / 64 - 512;
    const int64_t square = (centered * centered + 255) / 256;
    const int64_t estimate = segment->origin
                             + study_floor_divide(segment->slope * local, 131072)
                             + study_floor_divide(segment->curvature * square, 512);
    const uint32_t truncated = (uint32_t)estimate & 0xfffffffcu;
    const int shift = segment->binade - 122;
    return shift >= 0 ? truncated << shift : truncated >> -shift;
}

/* The argument is finite and its magnitude is less than 2^24 quarter turns. */
static inline uint32_t study_vfpu_trig(const study_vfpu_segment table[128], uint32_t bits, int cosine)
{
    const uint32_t quarter = 0x800000u;
    const uint32_t half = 2u * quarter;
    const uint32_t period = 2u * half;
    const int exponent = (int)((bits >> 23) & 255u) - 127;
    const uint32_t significand = (bits & 0x7fffffu) | quarter;
    const uint32_t fixed = exponent < -23 ? 0u :
                           exponent >= 0 ? significand << exponent : significand >> -exponent;
    const uint32_t phase = (fixed + (cosine ? quarter : 0u)) & (period - 1u);
    const uint32_t half_phase = phase & (half - 1u);
    const uint32_t reflected = half_phase <= quarter ? half_phase : half - half_phase;
    const uint32_t sign = ((phase & half) != 0u ? 0x80000000u : 0u) ^
                          (cosine ? 0u : bits & 0x80000000u);
    return study_vfpu_fixed_bits(study_vfpu_quarter_sine(table, reflected), 28, sign);
}

#endif
