#include <stdint.h>

#include "vfpu_dot.h"

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);

uint32_t study_089fd7d8(uint32_t left, uint32_t right, uint32_t incoming_v0,
                        uint32_t lanes[128], uint32_t fprs[32],
                        read_quad read, void *context)
{
    read(context, left, &lanes[4]);
    read(context, right, &lanes[8]);
    lanes[0] = mmpu_vfpu_dot4(&lanes[4], &lanes[8]);

    /* The original SV.S and LWC1 transfer these bits through its private frame. */
    fprs[0] = lanes[0];
    return incoming_v0;
}
