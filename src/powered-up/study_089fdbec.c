#include "study_vfpu_euler.h"

uint32_t study_089fdbec(void *context, uint32_t destination, uint32_t source,
                       uint32_t lanes[128], const study_vfpu_segment table[128],
                       study_read_quad read, study_write_quad write, uint32_t *result)
{
    return study_euler_rotation(context, destination, source, lanes, table, read, write,
                                result, 2u, 0x80000000u);
}
