#include "common.h"

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
};

extern "C" s32 func_0016DA98(Obj *p) throw();

extern "C" s32 func_0016D71C(Obj *p)
{
    s32 r;
    if (func_0016DA98(p) & 0x8000) {
        r = 0x8000;
    } else {
        r = p->v3();
    }
    return r;
}
