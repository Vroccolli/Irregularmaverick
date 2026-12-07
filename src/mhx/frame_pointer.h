#ifndef MHX_FRAME_POINTER_H
#define MHX_FRAME_POINTER_H

#include "extended_call.h"

typedef struct {
    mhx_call_inputs base;
    uint32_t saved[9];
    uint32_t extra[4];
} mhx_frame_pointer_inputs;

typedef struct {
    mhx_frame_pointer_inputs base;
    mhx_floating_registers floating;
} mhx_frame_pointer_cop1_inputs;

#endif
