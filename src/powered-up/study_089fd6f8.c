#include <stdint.h>

#include "vfpu_dot.h"

typedef void (*read_quad)(void *, uint32_t, uint32_t[4]);
typedef void (*write_quad)(void *, uint32_t, const uint32_t[4]);

static uint32_t negate(uint32_t value)
{
    return value ^ UINT32_C(0x80000000);
}

uint32_t study_089fd6f8(uint32_t output, uint32_t input, read_quad read,
                       write_quad write, void *context)
{
    uint32_t q[4];
    read(context, input, q);
    const uint32_t x = q[0], y = q[1], z = q[2], w = q[3];
    const uint32_t left_columns[3][4] = {
        {w, z, negate(y), x},
        {negate(z), w, x, y},
        {y, negate(x), w, z},
    };
    const uint32_t right_rows[3][4] = {
        {w, negate(z), y, x},
        {z, w, negate(x), y},
        {negate(y), x, w, z},
    };

    for (unsigned column = 0; column < 3; ++column) {
        uint32_t result[4] = {0, 0, 0, 0};
        for (unsigned row = 0; row < 3; ++row)
            result[row] = mmpu_vfpu_dot4(left_columns[column], right_rows[row]);
        write(context, output + 16u * column, result);
    }
    const uint32_t fourth[4] = {0, 0, 0, UINT32_C(0x3f800000)};
    write(context, output + 48u, fourth);
    return output;
}
