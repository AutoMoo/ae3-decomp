#include "common.h"
#include "m2c_macros.h"

s32 func_002BB0D0(void);
void *func_001D68AC(void *, s32);
void func_0036D610(void *, void *, void *);

void func_001D67B4(void **arg0) {
    s32 i;
    s32 n;
    void *v;

    n = func_002BB0D0();
    for (i = 0; i < n; i++) {
        v = func_001D68AC(*arg0, i);
        func_0036D610((u8 *)arg0 + 16, v, v);
    }
}
