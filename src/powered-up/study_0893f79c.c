#include <stdint.h>

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);
typedef void (*write_quad)(void *context, uint32_t address, const uint32_t words[4]);

uint32_t study_0893f79c(uint32_t output, uint32_t input, uint32_t incoming_v0,
                        uint32_t lanes[128], read_quad read, write_quad write,
                        void *context)
{
    /* Load all four columns before any store, including when the spans overlap. */
    for (unsigned column = 0; column < 4; ++column) {
        read(context, input + 16u * column, &lanes[4u * column]);
    }

    for (unsigned row = 0; row < 4; ++row) {
        uint32_t words[4];
        for (unsigned column = 0; column < 4; ++column) {
            words[column] = lanes[4u * column + row];
        }
        write(context, output + 16u * row, words);
    }

    return incoming_v0;
}
