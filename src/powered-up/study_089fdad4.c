#include <stdint.h>

#include "study_vfpu_reciprocal.h"
#include "vfpu_dot.h"

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);
typedef void (*write_quad)(void *context, uint32_t address, const uint32_t words[4]);

uint32_t study_089fdad4(uint32_t output, uint32_t input, uint32_t lanes[128],
                        uint32_t prefixes[3], const study_vfpu_segment segments[128],
                        read_quad read, write_quad write, void *context)
{
    read(context, input, &lanes[4]);
    lanes[8] = study_vfpu_reciprocal(segments, mmpu_vfpu_dot4(&lanes[4], &lanes[4]));

    /* VPFXS changes the sign of XYZ for the scale and leaves W alone. */
    for (unsigned i = 0; i < 3; ++i) {
        lanes[i] = study_vfpu_scale_finite(lanes[4 + i] ^ UINT32_C(0x80000000), lanes[8]);
    }
    lanes[3] = study_vfpu_scale_finite(lanes[7], lanes[8]);
    prefixes[0] = UINT32_C(0xe4);
    prefixes[1] = UINT32_C(0xe4);
    prefixes[2] = 0;
    write(context, output, lanes);
    return output;
}
