#include <stdint.h>

#include "vfpu_dot.h"

typedef void (*read_quad)(void *, uint32_t, uint32_t[4]);
typedef void (*write_quad)(void *, uint32_t, const uint32_t[4]);

static int finite_or_zero(uint32_t bits)
{
    uint32_t magnitude = bits & UINT32_C(0x7fffffff);
    return magnitude == 0 || (magnitude >= UINT32_C(0x00800000) && magnitude < UINT32_C(0x7f800000));
}

/* The status describes the scoped arithmetic, independently of original v0. */
int study_0893f768(uint32_t output, uint32_t input, read_quad read,
                  write_quad write, void *context)
{
    uint32_t loaded[4][4];
    uint32_t result[4][4];
    for (unsigned column = 0; column < 4; ++column)
        read(context, input + 16u * column, loaded[column]);

    uint32_t translation[4] = {loaded[3][0], loaded[3][1], loaded[3][2], 0};
    for (unsigned lane = 0; lane < 3; ++lane) {
        if (!finite_or_zero(translation[lane]))
            return 0;
    }
    for (unsigned column = 0; column < 3; ++column) {
        uint32_t basis[4] = {loaded[column][0], loaded[column][1], loaded[column][2], 0};
        for (unsigned lane = 0; lane < 3; ++lane) {
            if (!finite_or_zero(basis[lane]))
                return 0;
            result[lane][column] = basis[lane];
        }
        result[column][3] = 0;
        result[3][column] = mmpu_vfpu_dot4(basis, translation) ^ UINT32_C(0x80000000);
    }
    result[3][3] = loaded[3][3];
    for (unsigned column = 0; column < 4; ++column)
        write(context, output + 16u * column, result[column]);
    return 1;
}
