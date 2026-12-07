#include "common.h"

typedef struct Elem {
    u8 pad[0x94];
    s32 f94;
    u8 pad98[0xA4 - 0x98];
} Elem;

typedef struct Obj {
    s32 f0;
    s32 f4;
    s32 *f8;
    s32 *fC;
    s32 f10;
    s32 f14;
    Elem *f18;
} Obj;

extern char D_006EE570[];
extern char D_006EE548[];
void *func_0041B8B0(s32 size);
void *func_0036EDAC(s32 size, const char *file, const char *func);
s32 func_00288828(void *p);
s32 func_00520E5C(Obj *o);

void func_0051FD98(Obj *o, s32 type, s32 n, s32 m)
{
    s32 j;

    if (type == 0)
        o->f0 = 0;
    else if (type == 0x21)
        o->f0 = 0x22;
    else
        o->f0 = type + 1;
    o->f8 = 0;
    o->fC = 0;
    o->f4 = n;
    if (n > 0) {
        o->f8 = func_0041B8B0(n * 4);
        o->fC = func_0041B8B0(n * 4);
        for (j = 0; j < o->f4; j++)
            o->f8[j] = -1;
    }
    o->f14 = 0;
    o->f18 = 0;
    o->f10 = m;
    if (m > 0) {
        o->f18 = func_0036EDAC(m * 0xA4, D_006EE570, D_006EE548);
        for (m = 0; m < o->f10; m++) {
            func_00288828(&o->f18[m]);
            o->f18[m].f94 = type;
        }
    }
    func_00520E5C(o);
}
