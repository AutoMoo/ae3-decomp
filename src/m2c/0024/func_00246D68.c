#include "common.h"

typedef struct {
    s32 a;
    s32 b;
    u8 c;
} Unk007725E0;

typedef struct {
    void *vt;
    void *p;
    s32 x;
    s32 y;
} Unk007725D0;

typedef struct {
    void *vt;
} Functor;

extern s8 D_0072D420;
extern s8 D_0072D428;
extern Unk007725E0 D_007725E0;
extern Unk007725D0 D_007725D0;
extern u8 D_006AEFD0[];
extern u8 D_006AF000[];
extern char D_006EA788[];
extern char D_006EA750[];

s32 func_00505B90(void *);
s32 func_00505BA4(void *);
s32 func_00505BD4(void *);
s32 func_0036D8C8(void *, void *);
s32 func_0036D7FC(void *);
void *func_0036EDAC(s32, const char *, const char *);
s32 func_00428B80(void (*)(void));
void func_00247384(void);

void func_00246D68(void)
{
    Functor tmp;
    Unk007725E0 *o;

    if (D_0072D420 == 0) {
        func_00505B90(&D_007725E0.a);
        func_00505B90(&D_007725E0.b);
        *(volatile s8 *)&D_0072D420 = 1;
        D_007725E0.c = 0;
        func_00428B80(func_00247384);
    }
    o = &D_007725E0;
    tmp.vt = D_006AEFD0;
    func_0036D8C8(&o->a, &tmp);
    func_00505BD4(&tmp);
    func_0036D7FC(&o->a);
    o = &D_007725E0;
    func_00505BA4(&tmp);
    func_0036D8C8(&o->b, &tmp);
    func_00505BD4(&tmp);
    func_0036D7FC(&o->b);
    o->c = 0;
    if (D_0072D428 == 0) {
        D_007725D0.vt = D_006AF000;
        D_007725D0.p = func_0036EDAC(0x24000, D_006EA788, D_006EA750);
        *(volatile s8 *)&D_0072D428 = 1;
        D_007725D0.y = 0;
        D_007725D0.x = 0;
    }
    D_007725D0.y = 0;
    D_007725D0.x = 0;
}
