#include "common.h"

struct Obj;
struct ObjVt {
    s32 pad[1];
    bool (*fn4)(Obj *, s32, u8, s32);
};
struct Obj {
    ObjVt *vt;
};
struct Dev {
    s32 f0;
    Obj *f4;
    Obj *f8;
};

static inline bool doIt(Obj *o, s32 flags, u8 c, s32 d)
{
    bool r = o->vt->fn4(o, flags, c, d);
    return r;
}

extern "C" {
Obj *func_001DA1D4(Dev *);

bool func_001DA880(Dev *self, s32 flags, u8 c, s32 d)
{
    if (flags & 0x60000000) {
        if ((bool)((flags >> 29) & 1) != 0) {
            return doIt(self->f8, flags & 0x9FFFFFFF, c, d);
        }
        if ((bool)((flags >> 30) & 1) != 0) {
            return doIt(self->f4, flags & 0x9FFFFFFF, c, d);
        }
    }
    return doIt(func_001DA1D4(self), flags, c, d);
}
}
