#include "common.h"
#include "m2c_macros.h"

s32 func_002BB0D0(void);
s32 func_001C98DC(void *, s32);
void func_0036D610(void *, s32, s32);

void func_001C97E4(u8 **arg0) {
    s32 n;
    s32 i;
    s32 v;

    n = func_002BB0D0();
    for (i = 0; i < n; i++) {
        v = func_001C98DC(*arg0, i);
        func_0036D610((u8 *)arg0 + 0x10, v, v);
    }
}
