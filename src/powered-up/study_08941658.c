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

int study_08941658(uint32_t output, uint32_t matrix, uint32_t input,
                  const study_vfpu_segment segments[128],
                  read_quad read, write_quad write, void *context)
{
    uint32_t columns[4][4], point[4], transformed[4];
    for (unsigned column = 0; column < 4; ++column)
        read(context, matrix + 16u * column, columns[column]);
    read(context, input, point);

    for (unsigned i = 0; i < 4; ++i) {
        if (!finite_or_zero(point[i]))
            return 0;
        for (unsigned j = 0; j < 4; ++j)
            if (!finite_or_zero(columns[i][j]))
                return 0;
    }
    for (unsigned i = 0; i < 4; ++i) {
        uint32_t row[4] = {columns[0][i], columns[1][i], columns[2][i], columns[3][i]};
        transformed[i] = mmpu_vfpu_dot4(row, point);
    }

    uint32_t w = transformed[3];
    uint32_t inverse = (w & UINT32_C(0x7fffffff)) == 0 ? 0 : study_vfpu_reciprocal(segments, w);
    if (!finite_or_zero(inverse))
        return 0;
    for (unsigned i = 0; i < 3; ++i) {
        if (!finite_or_zero(transformed[i]))
            return 0;
        double exact = (double)binary32(transformed[i]) * (double)binary32(inverse);
        if (exact != 0 && exact > -0x1p-126 && exact < 0x1p-126)
            return 0;
        transformed[i] = study_vfpu_scale_finite(transformed[i], inverse);
        if (!finite_or_zero(transformed[i]))
            return 0;
    }
    transformed[3] = inverse;
    write(context, output, transformed);
    return 1;
}
