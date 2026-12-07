#ifndef STUDY_VFPU_EULER_H
#define STUDY_VFPU_EULER_H

#include "study_vfpu_trig.h"

typedef void (*study_read_quad)(void *, uint32_t, uint32_t[4]);
typedef void (*study_write_quad)(void *, uint32_t, const uint32_t[4]);

static inline float study_euler_float(uint32_t bits)
{
    float result;
    memcpy(&result, &bits, sizeof result);
    return result;
}

static inline uint32_t study_euler_sum(uint32_t left, uint32_t right)
{
    const float value = study_euler_float(left) + study_euler_float(right);
    memcpy(&left, &value, sizeof left);
    return left;
}

static inline int study_euler_phase(uint32_t angle, uint32_t *phase)
{
    const uint32_t magnitude = angle & 0x7fffffffu;
    if ((magnitude != 0u && magnitude < 0x00800000u) || magnitude >= 0x7f800000u) {
        return 0;
    }
    const double exact = (double)study_euler_float(angle) * (double)study_euler_float(0x3ea2f983u);
    if (exact != 0.0 && exact > -0x1p-126 && exact < 0x1p-126) {
        return 0;
    }
    *phase = study_vfpu_scale_finite(angle, 0x3ea2f983u);
    return (*phase & 0x7fffffffu) < 0x4b800000u;
}

static inline uint32_t study_euler_rotation(void *context, uint32_t destination, uint32_t source,
                                           uint32_t lanes[128], const study_vfpu_segment table[128],
                                           study_read_quad read, study_write_quad write,
                                           uint32_t *result, unsigned signs, uint32_t scalar_sign)
{
    uint32_t angles[4], sine[3], cosine[3], cosine_pairs[3], sine_pairs[3], output[4];
    read(context, source, angles);
    for (unsigned i = 0; i < 3; ++i) {
        uint32_t phase;
        if (!study_euler_phase(angles[i], &phase)) {
            return 0u;
        }
        sine[i] = study_vfpu_trig(table, phase, 0);
        cosine[i] = study_vfpu_trig(table, phase, 1);
    }

    for (unsigned i = 0; i < 3; ++i) {
        const unsigned next = (i + 1u) % 3u;
        const unsigned last = (i + 2u) % 3u;
        cosine_pairs[i] = study_vfpu_scale_finite(cosine[next], cosine[last]);
        sine_pairs[i] = study_vfpu_scale_finite(sine[next], sine[last]);
    }
    const uint32_t cosine_product = study_vfpu_scale_finite(cosine_pairs[0], cosine[0]);
    const uint32_t sine_product = study_vfpu_scale_finite(sine_pairs[0], sine[0]);
    for (unsigned i = 0; i < 3; ++i) {
        lanes[4u+i] = cosine[i];
        lanes[8u+i] = study_vfpu_scale_finite(cosine_pairs[i], sine[i]);
        lanes[12u+i] = study_vfpu_scale_finite(sine_pairs[i], cosine[i]);
        const uint32_t sign = ((signs >> i) & 1u) << 31;
        output[i] = study_euler_sum(lanes[8u+i], lanes[12u+i] ^ sign);
    }
    output[3] = study_euler_sum(cosine_product, sine_product ^ scalar_sign);
    lanes[7] = sine_product;
    memcpy(lanes, output, sizeof output);
    write(context, destination, output);
    *result = destination;
    return 1u;
}

#endif
