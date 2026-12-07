#include "common.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *f[4];
    s32 (*fn)(Obj *, s32, void *, s32);
} ObjVtbl;
struct Obj {
    ObjVtbl *vt;
};

typedef struct {
    s32 pad0[3];
    s32 count;
} Ctx;

typedef struct {
    s64 key;
    s32 data[2];
} Entry;

s32 func_0041ACB8(s32 idx, Entry *out);
Obj *func_0041AF80(Ctx *ctx, s64 key);

s32 func_0041AFF0(Ctx *ctx, s32 arg, s64 n)
{
    Entry e;
    s32 i;
    Obj *o;

    i = ctx->count - (s32)n - 1;
    do {
        i = func_0041ACB8(i, &e);
        if (e.key == 0)
            return 0;
        o = func_0041AF80(ctx, e.key);
    } while (o->vt->fn(o, arg, e.data, 1) == 0);
    return 1;
}
