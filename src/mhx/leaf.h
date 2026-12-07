#ifndef MHX_LEAF_H
#define MHX_LEAF_H

#include <stdint.h>

typedef struct {
    void *context;
    uint32_t (*read)(void *context, uint32_t address, unsigned width);
    void (*write)(void *context, uint32_t address, unsigned width, uint32_t value);
} mhx_memory;

typedef struct {
    uint32_t v0;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
} mhx_inputs;

#endif
