#ifndef MHX_INITIALIZER_CONTEXT_H
#define MHX_INITIALIZER_CONTEXT_H

#include "call_context.h"

typedef struct {
    mhx_context_inputs base;
    uint32_t kernel_context;
} mhx_initializer_inputs;

#endif
