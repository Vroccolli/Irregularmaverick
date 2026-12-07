#include <stdint.h>

#include "study_vfpu_quaternion.h"

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);
typedef void (*write_quad)(void *context, uint32_t address, const uint32_t words[4]);

uint32_t study_089fd75c(uint32_t output, uint32_t left, uint32_t right,
                        uint32_t lanes[128], uint32_t prefixes[3],
                        read_quad read, write_quad write, void *context)
{
    read(context, left, &lanes[16]);
    read(context, right, &lanes[32]);

    for (unsigned i = 0; i < 3; ++i) {
        lanes[20 + i] = lanes[16 + i] ^ UINT32_C(0x80000000);
    }
    lanes[23] = lanes[19];

    study_vfpu_quaternion_product(&lanes[24], &lanes[16], &lanes[32]);
    study_vfpu_quaternion_product(lanes, &lanes[24], &lanes[20]);
    prefixes[0] = UINT32_C(0xe4);
    prefixes[1] = UINT32_C(0xe4);
    prefixes[2] = 0;
    write(context, output, lanes);
    return output;
}
