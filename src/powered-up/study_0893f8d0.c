#include <float.h>
#include <stdint.h>
#include <string.h>

#if FLT_RADIX != 2 || FLT_MANT_DIG != 24 || FLT_MAX_EXP != 128
#error "This study requires IEEE binary32 float"
#endif

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);
typedef void (*write_quad)(void *context, uint32_t address, const uint32_t words[4]);

uint32_t study_0893f8d0(uint32_t output, uint32_t matrix, uint32_t vector,
                        uint32_t incoming_v0, uint32_t lanes[128], uint32_t prefixes[3],
                        read_quad read, write_quad write, void *context)
{
    for (unsigned quad = 0; quad < 4; ++quad) {
        read(context, matrix + 16u * quad, &lanes[4u * quad]);
    }
    read(context, vector, &lanes[16]);

    for (unsigned i = 0; i < 3; ++i) {
        float component, offset, sum;
        memcpy(&component, &lanes[16 + i], sizeof(component));
        memcpy(&offset, &lanes[12 + i], sizeof(offset));
        sum = component + offset;
        memcpy(&lanes[16 + i], &sum, sizeof(sum));
    }
    prefixes[0] = UINT32_C(0xe4);
    prefixes[1] = UINT32_C(0xe4);
    prefixes[2] = 0;

    for (unsigned quad = 0; quad < 3; ++quad) {
        write(context, output + 16u * quad, &lanes[4u * quad]);
    }
    write(context, output + 48u, &lanes[16]);
    return incoming_v0;
}
