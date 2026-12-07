#include "boundary_08930b7c.h"
uint32_t boundary_08930b7c(uint32_t arguments[4], uint32_t incoming_v0, uint8_t *field)
{
    const uint32_t values[8] = { UINT32_C(0x09b00000), UINT32_C(0x09b20000), UINT32_C(0x09c20000), UINT32_C(0x09b00000), UINT32_C(0x09b00000), UINT32_C(0x09b10000), UINT32_C(0x09b20000), UINT32_C(0x09d20000) };
    for (unsigned int word = 0; word < 8; ++word) for (unsigned int byte = 0; byte < 4; ++byte) field[word * 4 + byte] = (uint8_t)(values[word] >> (byte * 8));
    arguments[1] = UINT32_C(0x09d20000); arguments[2] = UINT32_C(0x09b20000); arguments[3] = UINT32_C(0x09c20000);
    return incoming_v0;
}
