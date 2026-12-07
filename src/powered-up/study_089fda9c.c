#include <stdint.h>

#include "study_vfpu_reciprocal.h"
#include "vfpu_dot.h"

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);
typedef void (*write_quad)(void *context, uint32_t address, const uint32_t words[4]);

uint32_t study_089fda9c(uint32_t output, uint32_t input, uint32_t lanes[128],
                        uint32_t prefixes[3], const study_vfpu_segment segments[128],
                        read_quad read, write_quad write, void *context)
{
    read(context, input, lanes);
    lanes[4] = study_vfpu_reciprocal_sqrt(segments, mmpu_vfpu_dot4(lanes, lanes));
    for (unsigned i = 0; i < 4; ++i) {
        lanes[i] = study_vfpu_scale_finite(lanes[i], lanes[4]);
    }
    prefixes[0] = UINT32_C(0xe4);
    prefixes[1] = UINT32_C(0xe4);
    prefixes[2] = 0;
    write(context, output, lanes);
    return output;
}
