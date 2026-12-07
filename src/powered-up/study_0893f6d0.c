#include <stdint.h>

typedef void (*write_word)(void *, uint32_t, uint32_t, uint32_t);

void study_0893f6d0(uint32_t output, uint32_t x, uint32_t y, uint32_t z,
                   write_word write, void *context)
{
    const uint32_t diagonal[3] = {x, y, z};
    for (unsigned column = 0; column < 3; ++column) {
        for (unsigned row = 0; row < 3; ++row) {
            uint32_t bits = column == row ? diagonal[row] : 0;
            write(context, output + 16u * column + 4u * row, 4u, bits);
        }
    }
}
