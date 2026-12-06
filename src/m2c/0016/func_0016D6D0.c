#include "common.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slot0;
    void *slot1;
    s32 (*fn2)(Obj *);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };

s32 func_0016DA74(Obj *);

s32 func_0016D6D0(Obj *a0)
{
    s32 r;
    if (func_0016DA74(a0) & 0x8000) {
        r = 0x8000;
    } else {
        r = a0->vt->fn2(a0);
    }
    return r;
}
