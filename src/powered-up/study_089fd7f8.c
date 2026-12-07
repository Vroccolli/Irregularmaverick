#include "study_vfpu_slerp.h"

uint32_t study_089fd7f8(void *context, uint32_t destination, uint32_t first, uint32_t second,
                       uint32_t weight, uint32_t lanes[128], uint32_t *condition,
                       const study_vfpu_segment sine[128], const study_vfpu_segment arcsine[128],
                       const study_vfpu_segment square_root[128], const study_vfpu_segment reciprocal[128],
                       study_read_quad read, study_write_quad write, uint32_t *result)
{
    uint32_t left[4], right[4];
    read(context, first, left);
    read(context, second, right);
    if (!study_slerp_quad(lanes, condition, left, right, weight, sine, arcsine, square_root, reciprocal)) {
        return 0u;
    }
    write(context, destination, lanes);
    *result = destination;
    return 1u;
}
