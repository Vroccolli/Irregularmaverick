#ifndef STUDY_VFPU_RECIPROCAL_H
#define STUDY_VFPU_RECIPROCAL_H

#include <float.h>
#include <stdint.h>
#include <string.h>

#if FLT_RADIX != 2 || FLT_MANT_DIG != 24 || FLT_MAX_EXP != 128
#error "This study requires IEEE binary32 float"
#endif

/* Coefficients supplied from the pinned PSP arithmetic model. */
typedef struct study_vfpu_segment {
    int32_t origin;
    int32_t slope;
    int32_t curvature;
    int32_t binade;
} study_vfpu_segment;

static inline int64_t study_floor_divide(int64_t value, int64_t divisor)
{
    int64_t quotient = value / divisor;
    return quotient - (value % divisor < 0);
}

static inline uint32_t study_vfpu_interpolate(const study_vfpu_segment table[128],
                                               uint32_t position, int32_t bias)
{
    const study_vfpu_segment *segment = &table[(position >> 16) & 127u];
    const int64_t offset = position & UINT32_C(0xffff);
    const int64_t distance = offset / 64 - 512;
    const int64_t square = (distance * distance + 255) / 256;
    const int64_t linear = study_floor_divide(segment->slope * offset, 131072);
    const int64_t quadratic = study_floor_divide(segment->curvature * square, 512);
    const int64_t exponent = (position >> 23) & 255u;
    const int64_t binade = segment->binade - 1 + bias - exponent;
    const int64_t result = binade * INT64_C(8388608) + segment->origin + linear + quadratic;

    return (uint32_t)result & UINT32_C(0xfffffffc);
}

static inline uint32_t study_vfpu_reciprocal(const study_vfpu_segment table[128], uint32_t bits)
{
    const uint32_t sign = bits & UINT32_C(0x80000000);
    const uint32_t magnitude = bits & UINT32_C(0x7fffffff);
    if (magnitude < UINT32_C(0x00800000)) {
        return sign | UINT32_C(0x7f800000);
    }
    if (magnitude > UINT32_C(0x7f800000)) {
        return sign | UINT32_C(0x7f800001);
    }
    if (magnitude > UINT32_C(0x7e800000)) {
        return sign;
    }
    return sign | study_vfpu_interpolate(table, magnitude, 127);
}

static inline uint32_t study_vfpu_reciprocal_sqrt(const study_vfpu_segment table[128], uint32_t bits)
{
    const uint32_t sign = bits & UINT32_C(0x80000000);
    const uint32_t magnitude = bits & UINT32_C(0x7fffffff);
    if (magnitude < UINT32_C(0x00800000)) {
        return sign | UINT32_C(0x7f800000);
    }
    if (sign || magnitude > UINT32_C(0x7f800000)) {
        return sign | UINT32_C(0x7f800001);
    }
    if (magnitude == UINT32_C(0x7f800000)) {
        return 0;
    }
    return study_vfpu_interpolate(table, (bits + UINT32_C(0x00800000)) / 2, 64);
}

static inline uint32_t study_vfpu_scale_finite(uint32_t bits, uint32_t scale)
{
    float value, factor, result;
    memcpy(&value, &bits, sizeof(value));
    memcpy(&factor, &scale, sizeof(factor));
    result = value * factor;
    memcpy(&bits, &result, sizeof(bits));
    return bits;
}

#endif
