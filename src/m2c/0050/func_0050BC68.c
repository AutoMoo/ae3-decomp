#include "common.h"

extern s32 func_0036D498(void *);
extern s32 func_0036F150(void *, s32, s32, s32);
extern void *func_0041B800(s32);

typedef struct {
    s32 *b;   /* 0x14 */
    s32 *a;   /* 0x18 */
    s32 n1C;  /* 0x1C */
    s32 n;    /* 0x20 */
} Tbl;

typedef struct {
    s32 f0;
    u8 sub[0x10];
    Tbl t;
} Obj;




void func_0050BC68(Obj *self, s32 n)
{
    s32 size = n * 4;
    Tbl *t;

    func_0036D498(self);
    t = &self->t;
    func_0036F150(self->sub, 0x30, 0x40, 0);
    self->t.b = func_0041B800(size);
    self->t.a = func_0041B800(size);
    self->t.n = n;
    self->t.n1C = 0;
    {
        s32 i;
        for (i = 0; i < n; i++) {
            t->a[i] = i;
        }
    }
    {
        s32 i;
        for (i = 0; i < n; i++) {
            t->b[i] = 0;
        }
    }
}
