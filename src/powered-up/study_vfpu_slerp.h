#ifndef STUDY_VFPU_SLERP_H
#define STUDY_VFPU_SLERP_H

#include "study_vfpu_euler.h"
#include "vfpu_dot.h"

static inline int study_slerp_finite(uint32_t bits)
{
    const uint32_t magnitude = bits & 0x7fffffffu;
    return magnitude == 0u || (magnitude >= 0x00800000u && magnitude < 0x7f800000u);
}

static inline int64_t study_slerp_polynomial(const study_vfpu_segment *segment, uint32_t offset)
{
    const int64_t distance = offset / 64u - INT64_C(512);
    const int64_t square = (distance * distance + 255) / 256;
    return segment->origin + study_floor_divide(segment->slope * (int64_t)offset, 131072)
           + study_floor_divide(segment->curvature * square, 512);
}

/* The input is nonnegative, normal or zero, and at most one. */
static inline uint32_t study_slerp_sqrt(const study_vfpu_segment table[128], uint32_t bits)
{
    if ((bits & 0x7fffffffu) == 0u) {
        return 0;
    }
    const uint32_t position = (bits + 0x00800000u) / 2u;
    const study_vfpu_segment *row = &table[(position >> 16) & 127u];
    const int exponent = (int)(position >> 23);
    const int64_t binade = (int64_t)row->binade + exponent - 65;
    const int64_t fixed = binade * INT64_C(8388608) + study_slerp_polynomial(row, position & 0xffffu);
    return (uint32_t)fixed & 0xfffffffcu;
}

/* First-quadrant arcsine in VFPU quarter-turn units. */
static inline uint32_t study_slerp_asin(const study_vfpu_segment table[128], uint32_t bits)
{
    const unsigned exponent = bits >> 23;
    if (exponent < 104u) {
        return 0u;
    }
    if (bits == 0x3f800000u) {
        return bits;
    }
    const uint32_t fixed = ((bits & 0x7fffffu) | 0x800000u) >> (127u - exponent);
    const study_vfpu_segment *row = &table[fixed >> 16];
    const uint32_t mask = fixed < 65536u ? 0xfffffffeu : 0xfffffffcu;
    const uint32_t truncated = (uint32_t)study_slerp_polynomial(row, fixed & 0xffffu) & mask;
    const int shift = row->binade - 120;
    const uint32_t scaled = shift >= 0 ? truncated << shift : truncated >> -shift;
    return study_vfpu_fixed_bits(scaled, 30, 0u);
}

static inline uint32_t study_slerp_complement(uint32_t bits)
{
    return study_euler_sum(0x3f800000u, bits ^ 0x80000000u);
}

static inline void study_slerp_compare(uint32_t *condition, int value)
{
    *condition = (*condition & ~0x31u) | (value ? 0x31u : 0u);
}

/* Default prefixes. Input components and weight are finite normal or signed zero. */
static inline uint32_t study_slerp_quad(uint32_t lanes[128], uint32_t *condition,
                                       const uint32_t left[4], const uint32_t right[4], uint32_t weight,
                                       const study_vfpu_segment sine[128],
                                       const study_vfpu_segment arcsine[128],
                                       const study_vfpu_segment square_root[128],
                                       const study_vfpu_segment reciprocal[128])
{
    if (!study_slerp_finite(weight) || (weight & 0x7fffffffu) > 0x3f800000u ||
        ((weight & 0x80000000u) && (weight & 0x7fffffffu))) {
        return 0u;
    }
    for (unsigned i = 0; i < 4; ++i) {
        if (!study_slerp_finite(left[i]) || !study_slerp_finite(right[i])) {
            return 0u;
        }
    }
    uint32_t dot = mmpu_vfpu_dot4(left, right);
    if (!study_slerp_finite(dot)) {
        return 0u;
    }
    if ((dot & 0x7fffffffu) > 0x3f800000u) {
        dot = (dot & 0x80000000u) | 0x3f800000u;
    }
    uint32_t left_weight = study_slerp_complement(weight);
    uint32_t right_weight = weight;
    uint32_t selected_right[4];
    memcpy(selected_right, right, sizeof selected_right);
    const int linear = !(dot & 0x80000000u) && dot >= 0x3f7f8000u;
    study_slerp_compare(condition, linear);
    if (!linear) {
        const uint32_t absolute_dot = dot & 0x7fffffffu;
        const int short_path = absolute_dot < 0x3f3504f3u;
        study_slerp_compare(condition, short_path);
        uint32_t angle;
        if (short_path) {
            angle = study_slerp_complement(study_slerp_asin(arcsine, absolute_dot));
        } else {
            const uint32_t squared = study_vfpu_scale_finite(dot, dot);
            angle = study_slerp_asin(arcsine, study_slerp_sqrt(square_root, study_slerp_complement(squared)));
        }
        const int opposite = (dot & 0x80000000u) && absolute_dot != 0u;
        study_slerp_compare(condition, opposite);
        if (opposite) {
            for (unsigned i = 0; i < 4; ++i) {
                selected_right[i] ^= 0x80000000u;
            }
        }
        const uint32_t denominator = study_vfpu_trig(sine, angle, 0);
        const uint32_t inverse = study_vfpu_reciprocal(reciprocal, denominator);
        const int fallback = denominator < 0x3851b717u;
        study_slerp_compare(condition, fallback);
        if (denominator == 0u) {
            /* Exact scratch bits in the pinned instruction adapter for zero times infinity. */
            left_weight = right_weight = 0xffc00000u;
        } else {
            left_weight = study_vfpu_scale_finite(
                study_vfpu_trig(sine, study_vfpu_scale_finite(left_weight, angle), 0), inverse);
            right_weight = study_vfpu_scale_finite(
                study_vfpu_trig(sine, study_vfpu_scale_finite(right_weight, angle), 0), inverse);
        }
        if (fallback) {
            memcpy(lanes, left, 4u * sizeof *lanes);
            memcpy(lanes+4, left, 4u * sizeof *lanes);
            memcpy(lanes+8, selected_right, 4u * sizeof *lanes);
            lanes[12] = left_weight;
            lanes[13] = right_weight;
            lanes[14] = inverse;
            return 1u;
        }
    }
    for (unsigned i = 0; i < 4; ++i) {
        const uint32_t a = study_vfpu_scale_finite(left[i], left_weight);
        const uint32_t b = study_vfpu_scale_finite(selected_right[i], right_weight);
        lanes[i] = study_euler_sum(a, b);
        lanes[4u+i] = left[i];
        lanes[8u+i] = selected_right[i];
        lanes[12u+i] = b;
    }
    return 1u;
}

#endif
