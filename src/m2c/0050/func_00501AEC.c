#include "common.h"

typedef struct { s32 a; s32 b; } Pair;

extern s8 D_0072D430;
extern s8 D_0072D428;
extern s8 D_0072D420;
extern u8 D_0072D418[];
extern s32 D_006AF000[];
extern s32 D_006AEFC0[];
extern s32 D_006EADA8[];
extern u8 D_006EA788[];
extern u8 D_006EA750[];

typedef struct {
    void *vt;
    s32 h;
    s32 c;
    s32 d;
} Obj1;
extern Obj1 D_007725D0;

typedef struct {
    s32 a;
    s32 b;
    u8 flag;
} Obj2;
extern Obj2 D_007725E0;

typedef struct {
    void *vt;
    void *p;
    void *q;
    s32 sub;
} Node;

void func_0036D498(void *);
void func_00428B80(void (*)());
void func_00247364();
void func_00247384();
void func_0035AB88(void *, void *);
Pair *func_0036D6F4(void *, void *);
void *func_0041B800(s32);
s32 func_0036EDAC(s32, void *, void *);
void func_001BE0DC(void *, s32, s32, void *);
void *func_001BDE28(void);
void func_00505B90(void *);
void func_0036D610(void *, void *, void *);
extern s32 D_006AEE10[];
void func_001BCD88(void *, s32, s32, void *);
void *func_001BCAD4(void);



void func_00501AEC(void *arg0) {
    u8 sp[0x20];
    Pair *p;
    Node *n;
    Obj2 *o;

    if (!D_0072D430) {
        func_0036D498(D_0072D418);
        D_0072D430 = 1;
        func_00428B80(func_00247364);
    }
    func_0035AB88(sp, arg0);
    p = func_0036D6F4(D_0072D418, sp);
    n = func_0041B800(0x10);
    if (!D_0072D428) {
        Obj1 *r = &D_007725D0;
        s32 v;
        r->vt = D_006AF000;
        v = func_0036EDAC(0x24000, D_006EA788, D_006EA750);
        r->h = v;
        *(volatile s8 *)&D_0072D428 = 1;
        r->d = 0;
        r->c = 0;
    }
    n->p = 0;
    n->q = D_006EADA8;
    n->vt = D_006AEE10;
    {
        s32 b = p ? p->b : 0;
        s32 a = p ? p->a : 0;
        func_001BCD88(&n->sub, a, b, &D_007725D0);
    }
    {
        void *v = func_001BCAD4();
        n->p = &n->sub;
        n->q = v;
    }
    if (!D_0072D420) {
        Obj2 *q = &D_007725E0;
        func_00505B90(&q->a);
        func_00505B90(&q->b);
        D_0072D420 = 1;
        q->flag = 0;
        func_00428B80(func_00247384);
    }
    o = &D_007725E0;
    func_0035AB88(sp, arg0);
    if (o->flag) func_0036D610(&o->b, sp, n);
    else func_0036D610(&o->a, sp, n);
}
