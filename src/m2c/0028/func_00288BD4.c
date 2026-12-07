#include "common.h"

typedef struct Link00288BD4 {
    struct Link00288BD4 *a;
    struct Link00288BD4 *b;
} Link00288BD4;

typedef struct Obj00288BD4 {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0x8C - 8];
    Link00288BD4 *x8C;
    Link00288BD4 *x90;
    s32 x94;
} Obj00288BD4;

extern void *D_00650BB0[];
extern s32 func_00520210(void *, s32, Obj00288BD4 *, u8);

void func_00288BD4(Obj00288BD4 *p, s32 type, u8 arg) {
    if (type == 9) {
        Link00288BD4 *n = p->x90;
        if (n != 0) {
            Link00288BD4 *m = p->x8C;
            m->b = n;
            p->flags &= ~1;
            p->x90->a = m;
            p->x8C = 0;
            p->x90 = 0;
        }
        return;
    }
    p->flags |= 1;
    func_00520210(D_00650BB0[p->x94], type, p, arg);
}
