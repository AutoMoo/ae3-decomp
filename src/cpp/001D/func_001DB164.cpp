#include "common.h"

struct Obj;
struct ObjVt {
    s32 pad[8];
    bool (*fn20)(Obj *, u32 *, s32);
};
struct Obj {
    ObjVt *vt;
    s32 f4;
    Obj *f8;
};
struct Dev {
    s32 f0;
    Obj *f4;
    Obj *f8;
};


static inline bool doRead(Obj *o, u32 *out, s32 flags)
{
    bool r = o->vt->fn20(o, out, flags);
    if (r) {
        o->f4 = 7;
    }
    return r;
}

extern "C" {
Obj *func_001DA1D4(Dev *);

bool func_001DB164(Dev *self, u32 *out, s32 flags)
{
    if (flags & 0x60000000) {
        if ((bool)((flags >> 29) & 1) != 0) {
            bool r = doRead(self->f8, out, flags);
            *out |= 0x20000000;
            return r;
        }
        if ((bool)((flags >> 30) & 1) != 0) {
            return doRead(self->f4, out, flags);
        }
    }
    return doRead(func_001DA1D4(self), out, flags);
}
}
