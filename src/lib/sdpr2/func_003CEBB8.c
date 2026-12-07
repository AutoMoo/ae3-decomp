#include "common.h"

extern s32 D_00746E28;
extern s32 func_003FC3B0(s32, s32, s32, s32);
extern s32 Sg2SepSetParam(s32, s32, s32, s32);

s32 func_003CEBB8(s32 a, s32 b, s32 c, s32 p0, s32 p1, s32 p2, s32 p3)
{
    s32 id = func_003FC3B0(a, b, c, D_00746E28);

    if (id >= 0) {
        Sg2SepSetParam(id, 4, 0x40, 0);
        Sg2SepSetParam(id, 0x400, p0, p1);
        Sg2SepSetParam(id, 0x80, p2, p3);
    }
    return id;
}
