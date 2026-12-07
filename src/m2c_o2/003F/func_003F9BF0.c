// Sg2: if the voice/handle id at 0x0 is valid (func_00403808), returns the value at 0x18, mapped through the
// byte table at +0x54 of the handle's work (func_00403410) when that table is present; 0 otherwise.
// The 64-bit temporary gives retail's dsll32/dsra32 truncation after the join; the success path returning
// inside the if (return 0 last) keeps the result in v0.
#include "common.h"

typedef struct {
    u8 pad0[0x50];
    s32 f50;
    u8 *f54;
} Sg2Work;

typedef struct {
    s32 f0;
    u8 pad4[0x14];
    s32 f18;
} Sg2Obj;

s32 func_00403808(s32);
Sg2Work *func_00403410(s32);

s32 func_003F9BF0(Sg2Obj *p)
{
    Sg2Work *w;
    s64 r;

    if (func_00403808(p->f0) != 0) {
        w = func_00403410(p->f0);
        if (w->f50 == 0)
            r = p->f18;
        else
            r = w->f54[p->f18];
        return r;
    }
    return 0;
}
