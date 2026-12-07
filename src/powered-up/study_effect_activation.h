#ifndef STUDY_EFFECT_ACTIVATION_H
#define STUDY_EFFECT_ACTIVATION_H
#include "study_318_319.h"

/* Raw integer and floating register bits for address-labelled study C.
 * The caller provides incoming state, including a0 and sp. Stack memory
 * is accessed through the same numeric memory hooks as object data.
 * Callee hooks implement the selected opaque boundary and update return
 * registers. Floating operations and unsigned divide are pure instruction
 * contracts, including exceptional inputs and configured rounding. */
typedef struct study_activation_registers {
    uint32_t at;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t0;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    uint32_t s4;
    uint32_t s5;
    uint32_t s6;
    uint32_t s7;
    uint32_t t8;
    uint32_t t9;
    uint32_t k0;
    uint32_t k1;
    uint32_t gp;
    uint32_t sp;
    uint32_t fp;
    uint32_t ra;
    uint32_t f0;
    uint32_t f1;
    uint32_t f2;
    uint32_t f3;
    uint32_t f4;
    uint32_t f5;
    uint32_t f6;
    uint32_t f7;
    uint32_t f8;
    uint32_t f9;
    uint32_t f10;
    uint32_t f11;
    uint32_t f12;
    uint32_t f13;
    uint32_t f14;
    uint32_t f15;
    uint32_t f16;
    uint32_t f17;
    uint32_t f18;
    uint32_t f19;
    uint32_t f20;
    uint32_t f21;
    uint32_t f22;
    uint32_t f23;
    uint32_t f24;
    uint32_t f25;
    uint32_t f26;
    uint32_t f27;
    uint32_t f28;
    uint32_t f29;
    uint32_t f30;
    uint32_t f31;
    uint32_t hi;
    uint32_t lo;
    int condition;
} study_activation_registers;

typedef enum study_activation_operation {
    STUDY_ACTIVATION_ADD,
    STUDY_ACTIVATION_SUBTRACT,
    STUDY_ACTIVATION_MULTIPLY,
    STUDY_ACTIVATION_DIVIDE,
    STUDY_ACTIVATION_CONVERT_SIGNED,
    STUDY_ACTIVATION_TRUNCATE,
    STUDY_ACTIVATION_LESS,
    STUDY_ACTIVATION_LESS_EQUAL,
    STUDY_ACTIVATION_EQUAL,
} study_activation_operation;

typedef struct study_activation {
    study_slots memory;
    uint32_t (*floating)(void *, study_activation_operation, uint32_t, uint32_t);
    void (*divide_unsigned)(void *, uint32_t, uint32_t, uint32_t *quotient, uint32_t *remainder);
    void (*call)(void *, uint32_t target, study_activation_registers *);
} study_activation;

void study_08913754(study_activation *environment, study_activation_registers *registers);
#endif
