#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u8 x[0x90];
} E;

typedef struct {
    s32 pad;
    E *start;
    E *finish;
    E *end;
} V;

extern char D_006EA5D0[];
extern char D_006EA588[];
E *func_0036EDAC(u32, void *, void *);
void func_0036EDE8(E *);
void func_004FDC40(E *, E *, E *, s32);

void func_004FD590(V *v, u32 n) {
    if ((u32)(v->end - v->start) < n) {
        E *old = v->start;
        E *fin = v->finish;
        s32 size = fin - old;
        E *mem = func_0036EDAC(n * sizeof(E), D_006EA5D0, D_006EA588);
        E *p;
        E *q;
        func_004FDC40(old, fin, mem, 0);
        p = v->start;
        q = v->finish;
        for (; p != q; p++) {
        }
        p = v->start;
        if (p != 0) {
            func_0036EDE8(p);
        }
        v->start = mem;
        v->finish = mem + size;
        v->end = mem + n;
    }
}
