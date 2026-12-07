#include "common.h"
typedef struct { s32 a; s32 b; } TlbEntry;
extern TlbEntry D_006A1BC0[];
extern u8 D_006A1840[];
extern s32 D_006A1BB8;
void func_0043F460(s32, s32);
s32 func_0043F450(s32);
s32 func_0043F408(u32, void *, s32);
s32 func_00435D60(s32);
void InitTLBFunctions(void)
{
    u32 i;
    s32 r;
    func_0043F460(D_006A1BC0[0].a, D_006A1BC0[0].b);
    func_0043F408(0x80075000, D_006A1840, 0x330);
    func_00435D60(0);
    func_00435D60(2);
    func_0043F460(D_006A1BC0[1].a, D_006A1BC0[1].b);
    func_0043F460(D_006A1BC0[2].a, D_006A1BC0[2].b);
    for (i = 3; i < 8; i++) {
        r = func_0043F450(D_006A1BC0[i].a);
        func_0043F460(D_006A1BC0[i].a, r);
    }
    D_006A1BB8 = func_0043F450(3);
}
