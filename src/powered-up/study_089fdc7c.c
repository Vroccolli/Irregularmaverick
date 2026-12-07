#include "study_vfpu_trig.h"
#include "vfpu_dot.h"

typedef void (*read_quad)(void *, uint32_t, uint32_t[4]);
typedef void (*write_quad)(void *, uint32_t, const uint32_t[4]);

static int finite_or_zero(uint32_t bits)
{
    const uint32_t magnitude = bits & 0x7fffffffu;
    return magnitude == 0u || (magnitude >= 0x00800000u && magnitude < 0x7f800000u);
}

static int scale_word(uint32_t value, uint32_t factor, uint32_t *result)
{
    float left, right;
    memcpy(&left, &value, sizeof left);
    memcpy(&right, &factor, sizeof right);
    const double exact = (double)left * (double)right;
    if (exact != 0.0 && exact > -0x1p-126 && exact < 0x1p-126) {
        return 0;
    }
    *result = study_vfpu_scale_finite(value, factor);
    return finite_or_zero(*result);
}

uint32_t study_089fdc7c(void *context, uint32_t destination, uint32_t source, uint32_t angle,
                       uint32_t lanes[128], const study_vfpu_segment sine[128],
                       const study_vfpu_segment reciprocal_root[128],
                       read_quad read, write_quad write, uint32_t *result)
{
    uint32_t vector[4];
    read(context, source, vector);
    for (unsigned lane = 0; lane < 4; ++lane) {
        if (!finite_or_zero(vector[lane])) {
            return 0u;
        }
    }
    const uint32_t norm = mmpu_vfpu_dot4(vector, vector);
    uint32_t phase, scale;
    if (norm == 0u || !finite_or_zero(norm) || !finite_or_zero(angle) ||
        !scale_word(angle, 0x3ea2f983u, &phase) || (phase & 0x7fffffffu) >= 0x4b800000u) {
        return 0u;
    }
    const uint32_t sin_angle = study_vfpu_trig(sine, phase, 0);
    const uint32_t cos_angle = study_vfpu_trig(sine, phase, 1);
    const uint32_t inverse_norm = study_vfpu_reciprocal_sqrt(reciprocal_root, norm);
    if (!finite_or_zero(inverse_norm) || !scale_word(inverse_norm, sin_angle, &scale)) {
        return 0u;
    }
    uint32_t output[4];
    for (unsigned lane = 0; lane < 3; ++lane) {
        if (!scale_word(vector[lane], scale, &output[lane])) {
            return 0u;
        }
    }
    output[3] = cos_angle;
    memcpy(lanes, output, sizeof output);
    lanes[4] = scale;
    lanes[8] = sin_angle;
    lanes[9] = angle;
    write(context, destination, output);
    *result = destination;
    return 1u;
}
