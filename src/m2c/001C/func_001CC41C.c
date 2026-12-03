#include "common.h"

typedef struct {
    s128 a;
    s128 b;
} Pair128;

s32 func_0036D6F4(void *, Pair128);




s32 func_001CC41C(u8 **arg0, Pair128 arg1) {
    if (*arg0 != NULL) {
        return func_0036D6F4(*arg0 + 0x10, arg1);
    }
    return 0;
}
