#include <stdint.h>

typedef void (*read_quad)(void *context, uint32_t address, uint32_t words[4]);
typedef void (*write_quad)(void *context, uint32_t address, const uint32_t words[4]);

static uint32_t saturate(uint32_t bits, unsigned mode)
{
    const uint32_t sign = bits & UINT32_C(0x80000000);
    const uint32_t magnitude = bits & UINT32_C(0x7fffffff);
    const uint32_t one = UINT32_C(0x3f800000);

    if (magnitude > UINT32_C(0x7f800000)) {
        return bits;
    }
    if (mode == 1 && (sign || !magnitude)) {
        return 0;
    }
    if ((mode == 1 || mode == 3) && magnitude > one) {
        return sign | one;
    }
    return bits;
}

uint32_t study_089fdabc(uint32_t output, uint32_t source, uint32_t lanes[128],
                        uint32_t prefixes[3], read_quad read, write_quad write,
                        void *context)
{
    static const uint32_t constants[8] = {
        0, UINT32_C(0x3f800000), UINT32_C(0x40000000), UINT32_C(0x3f000000),
        UINT32_C(0x40400000), UINT32_C(0x3eaaaaab), UINT32_C(0x3e800000), UINT32_C(0x3e2aaaab)
    };
    uint32_t input[4];
    const uint32_t source_prefix = prefixes[0];
    const uint32_t dest_prefix = prefixes[2];

    read(context, source, input);
    for (unsigned lane = 0; lane < 3; ++lane) {
        const unsigned selector = (source_prefix >> (2 * lane)) & 3u;
        const unsigned absolute = (source_prefix >> (8 + lane)) & 1u;
        uint32_t value = input[lane];
        if (!(dest_prefix & (0x100u << lane))) {
            if (source_prefix & (0x1000u << lane)) {
                value = constants[selector + 4 * absolute];
            } else {
                value = input[selector];
                if (absolute) {
                    value &= UINT32_C(0x7fffffff);
                }
            }
            value ^= UINT32_C(0x80000000);
            value = saturate(value, (dest_prefix >> (2 * lane)) & 3u);
        }
        lanes[lane] = value;
    }
    lanes[3] = input[3];
    prefixes[0] = UINT32_C(0xe4);
    prefixes[1] = UINT32_C(0xe4);
    prefixes[2] = 0;
    write(context, output, lanes);
    return output;
}
