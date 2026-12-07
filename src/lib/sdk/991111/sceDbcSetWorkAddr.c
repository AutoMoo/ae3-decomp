#include "common.h"

extern s32 D_00755940[];
extern s32 D_00755A40[];
extern char D_007280D8[];

s32 sceSifCallRpc(void *, u32, u32, void *, s32, void *, s32, void *, void *);
s32 func_00407E90(const char *fmt, ...);

s32 sceDbcSetWorkAddr(s32 addr)
{
    D_00755A40[1] = addr;
    if (sceSifCallRpc(D_00755940, 0x80001304, 0, D_00755A40, 0x90, D_00755A40, 0x90, 0, 0) < 0) {
        func_00407E90(D_007280D8);
        return 0;
    }
    return D_00755A40[0];
}
