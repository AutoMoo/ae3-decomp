#include "common.h"

void free(void *);

/* Frees p if it is not NULL. Declared returning int with no return value, as the original evidently was:
 * the int/void mismatch with free() is what stops the sibling call (retail has jal free, not j free). */
s32 func_0041A3B0(void *p) {
    if (p != 0) {
        free(p);
    }
}
