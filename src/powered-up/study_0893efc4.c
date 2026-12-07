#include <stdint.h>

#include "study_vfpu_reciprocal.h"
#include "vfpu_dot.h"

typedef void (*read_quad)(void *, uint32_t, uint32_t[4]);
typedef void (*write_quad)(void *, uint32_t, const uint32_t[4]);

static int finite_or_zero(uint32_t bits)
{
    uint32_t magnitude = bits & UINT32_C(0x7fffffff);
    return magnitude == 0 || (magnitude >= UINT32_C(0x00800000) && magnitude < UINT32_C(0x7f800000));
}

static float binary32(uint32_t bits)
{
    float value;
    memcpy(&value, &bits, sizeof(value));
    return value;
}

/* A zero status represents a read whose consumed arithmetic is outside scope. */
int study_0893efc4(uint32_t output, uint32_t input,
                  const study_vfpu_segment segments[128],
                  read_quad read, write_quad write, void *context)
{
    uint32_t vector[4];
    read(context, input, vector);

    uint32_t xyz[4] = {vector[0], vector[1], vector[2], 0};
    for (unsigned i = 0; i < 3; ++i) {
        if (!finite_or_zero(xyz[i]))
            return 0;
    }

    uint32_t squared = mmpu_vfpu_dot4(xyz, xyz);
    uint32_t scale = squared == 0 ? 0 : study_vfpu_reciprocal_sqrt(segments, squared);
    if (!finite_or_zero(scale))
        return 0;
    for (unsigned i = 0; i < 3; ++i) {
        double exact = (double)binary32(xyz[i]) * (double)binary32(scale);
        if (exact != 0 && exact > -0x1p-126 && exact < 0x1p-126)
            return 0;
        uint32_t scaled = study_vfpu_scale_finite(xyz[i], scale);
        if (!finite_or_zero(scaled))
            return 0;
        if ((scaled & UINT32_C(0x7fffffff)) > UINT32_C(0x3f800000))
            scaled = (scaled & UINT32_C(0x80000000)) | UINT32_C(0x3f800000);
        vector[i] = scaled;
    }

    write(context, output, vector);
    return 1;
}
