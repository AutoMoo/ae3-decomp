#include "common.h"

typedef struct Obj Obj;
typedef struct {
    s32 pad[4];
    s32 (*fn)(Obj *, s32, s32, s32, s32, s32, s32, s32);
} ObjVt;
struct Obj {
    ObjVt *vt;
    s32 state;
};
typedef struct Self Self;

s32 func_001D9DE8(Self *self, s8 *name);
s32 func_001D9EBC(Self *self, s32 x);
void _ZN10FileSystem9cacheFileEv(Self *self);
s32 func_00435D60(s32);
Obj *func_001DA1D4(Self *self);

s32 func_001DAC20(Self *self, s32 a1, s8 *a2, s32 a3, s32 a4, s32 a5, u8 a6)
{
    s32 x;
    Obj *obj;
    s32 r;

    x = func_001D9DE8(self, a2);
    x = func_001D9EBC(self, x);
    _ZN10FileSystem9cacheFileEv(self);
    func_00435D60(0);
    obj = func_001DA1D4(self);
    r = obj->vt->fn(obj, a1, x, a3, a4, a5, a6, 0);
    if (r) {
        obj->state = 3;
    }
    return r & 0xFF;
}
