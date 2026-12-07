#ifndef MHX_CALL_LEAF_H
#define MHX_CALL_LEAF_H

#include "leaf.h"

typedef struct {
    mhx_memory memory;
    /* The callee preserves sp and the caller's saved return address. */
    uint32_t (*call)(void *context, uint32_t target, uint32_t link,
                     uint32_t sp, const uint32_t arguments[4]);
} mhx_call_environment;

typedef struct {
    mhx_inputs registers;
    uint32_t sp;
    uint32_t ra;
} mhx_call_inputs;

#endif
