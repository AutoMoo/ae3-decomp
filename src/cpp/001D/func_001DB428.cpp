#include "common.h"

struct Obj;
struct ObjVt {
    s32 pad[11];
    bool (*fn2C)(Obj *, u32 *, s32, s32, s32, bool);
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

/* Debug trace compiled out in the retail build; the empty loop it leaves
   behind splits the block, which is what puts the result in t6 like retail. */
#define FS_TRACE() while (0) { }

static inline bool doIt(Obj *o, u32 *out, s32 flags, s32 a, s32 b, bool c)
{
    bool r = o->vt->fn2C(o, out, flags, a, b, c);
    if (r) {
        o->f4 = 10;
    }
    return r;
}

extern "C" {

bool func_001DB428(Dev *self, u32 *out, s32 flags, s32 a, s32 b, bool c)
{
    bool r = doIt(self->f8, out, flags & 0x9FFFFFFF, a, b, c);
    FS_TRACE();
    *out |= 0x20000000;
    return r;
}
}
