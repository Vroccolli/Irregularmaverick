#include "study_effect_activation.h"

void study_08908e44(study_activation *environment,
                    study_activation_registers *registers);

/* The two original bodies are byte-identical and relocation-free.
 * Compile the shared reconstruction with this entry's ABI symbol. */
#define study_08926cf0 study_08908e44
#include "study_08926cf0.c"
#undef study_08926cf0
