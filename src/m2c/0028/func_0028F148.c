#include "common.h"

typedef struct {
    s32 a;
    s32 b;
    f32 x;
    f32 y;
    s32 t;
} Entry;

typedef struct {
    void *start;
    void *finish;
    void *eos;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Mgr;

void *func_0041B800(s32 size);
s32 func_00522A04(Mgr *m, void *alloc);
s32 func_005229FC(void *alloc);
s32 func_0028F2B8(Mgr *m, Entry *e);

extern Mgr *D_00691FC8;

void func_0028F148(Entry *e, s32 a, s32 b, f32 x, f32 y) {
    e->a = a;
    e->b = b;
    e->x = x;
    e->y = y;
    e->t = 0;
    if (D_00691FC8 == NULL) {
        char alloc;
        Mgr *m = func_0041B800(0x18);
        func_00522A04(m, &alloc);
        func_005229FC(&alloc);

        m->unkC = 0;
        m->unk10 = 0;
        m->unk14 = 0;
        D_00691FC8 = m;
    }
    func_0028F2B8(D_00691FC8, e);
}
