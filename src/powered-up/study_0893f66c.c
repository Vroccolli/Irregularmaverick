#include <stdint.h>

typedef void (*write_word)(void *, uint32_t, uint32_t, uint32_t);
typedef void (*write_quad)(void *, uint32_t, const uint32_t[4]);

void study_0893f66c(uint32_t output, uint32_t x, uint32_t y, uint32_t z,
                   write_word write, write_quad quad, void *context)
{
    const uint32_t diagonal[3] = {x, y, z};
    for (unsigned column = 0; column < 3; ++column) {
        for (unsigned row = 0; row < 4; ++row) {
            uint32_t bits = column == row ? diagonal[column] : 0;
            write(context, output + 16u * column + 4u * row, 4u, bits);
        }
    }
    const uint32_t fourth[4] = {0, 0, 0, UINT32_C(0x3f800000)};
    quad(context, output + 48u, fourth);
}
