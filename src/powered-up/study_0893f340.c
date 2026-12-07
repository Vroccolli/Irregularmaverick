#include "vfpu_dot.h"

typedef void (*read_quad)(void *, uint32_t, uint32_t[4]);
typedef void (*write_quad)(void *, uint32_t, const uint32_t[4]);

void study_0893f340(void *context, uint32_t destination, uint32_t left, uint32_t right,
                    read_quad read, write_quad write);

void study_0893f340(void *context, uint32_t destination, uint32_t left, uint32_t right,
                    read_quad read, write_quad write)
{
    uint32_t a[4], b[4];
    read(context, left, a);
    read(context, right, b);
    a[3] = 0u;

    const uint32_t sign = 0x80000000u;
    const uint32_t terms[3][4] = {
        {0u, b[2], b[1] ^ sign, 0u},
        {b[2] ^ sign, 0u, b[0], 0u},
        {b[1], b[0] ^ sign, 0u, 0u},
    };
    const uint32_t output[4] = {
        mmpu_vfpu_dot4(a, terms[0]),
        mmpu_vfpu_dot4(a, terms[1]),
        mmpu_vfpu_dot4(a, terms[2]),
        0u,
    };
    write(context, destination, output);
}
