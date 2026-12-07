#include <stdint.h>

#include "study_vfpu_quaternion.h"

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);
typedef void (*write_quad)(void *context, uint32_t address, const uint32_t words[4]);

uint32_t study_089fd7bc(uint32_t output, uint32_t left, uint32_t right,
                        uint32_t lanes[128], uint32_t prefixes[3],
                        read_quad read, write_quad write, void *context)
{
    read(context, left, &lanes[4]);
    read(context, right, &lanes[8]);
    study_vfpu_quaternion_product(lanes, &lanes[4], &lanes[8]);
    prefixes[0] = UINT32_C(0xe4);
    prefixes[1] = UINT32_C(0xe4);
    prefixes[2] = 0;
    write(context, output, lanes);
    return output;
}
