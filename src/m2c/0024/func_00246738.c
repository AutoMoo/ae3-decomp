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
    s32 pad[3];
} Functor;

typedef struct { s32 w[4]; } Obj16;
typedef struct { s32 a; s32 i; s32 pad[2]; } List;
typedef struct { s32 name; s32 pad; s32 a8; s32 aC; } Entry;
typedef struct { s128 a; s128 b; } Key;
typedef struct { s32 a; s32 b; } Pair;

extern s8 D_0072D420;
extern s8 D_0072D428;
extern s8 D_0072D430;
extern u8 D_0072D418[];
extern Unk007725E0 D_007725E0;
extern Unk007725D0 D_007725D0;
extern u8 D_006AEFD0[];
extern u8 D_006AEFE8[];
extern u8 D_006AF000[];
extern char D_006EA788[];
extern char D_006EA750[];
extern char D_006EA798[];
extern char D_006EA748[];
extern char D_006EA7B8[];

s32 func_00505B90(void *);
s32 func_00505B68(void *);
s32 func_00505BA4(void *);
s32 func_00505BD4(void *);
s32 func_0036D8C8(void *, void *);
s32 func_0036D7FC(void *);
s32 func_0036D498(void *);
s32 func_0036D610(void *, Key *, Pair *);
void *func_0036EDAC(s32, const char *, const char *);
s32 func_00428B80(void (*)(void));
void func_00247384(void);
void func_00247364(void);
s32 func_00247038(void);
s32 func_00252E1C(void);
s32 func_00252C18(s32);
s32 func_00252B3C(s32, void *, s32, s32);
s32 func_00252B8C(s32, void *);
s32 func_0026DD4C(Obj16 *, s32);
s32 func_0026D030(List *);
s32 func_0026DF38(Obj16 *, void *, List *);
s32 func_0026D120(List *);
Entry *func_0026D214(List *, s32);
s32 func_0026D0D0(List *);
s32 func_0026DDC8(Obj16 *);
s32 func_0035AB88(Key *, s32);
void *func_0041B800(s32);

static inline Unk007725E0 *getE0(void)
{
    if (D_0072D420 == 0) {
        func_00505B90(&D_007725E0.a);
        func_00505B90(&D_007725E0.b);
        *(volatile s8 *)&D_0072D420 = 1;
        D_007725E0.c = 0;
        func_00428B80(func_00247384);
    }
    return &D_007725E0;
}

static inline Unk007725D0 *getD0(void)
{
    if (D_0072D428 == 0) {
        D_007725D0.vt = D_006AF000;
        D_007725D0.p = func_0036EDAC(0x24000, D_006EA788, D_006EA750);
        *(volatile s8 *)&D_0072D428 = 1;
        D_007725D0.y = 0;
        D_007725D0.x = 0;
    }
    return &D_007725D0;
}

static inline void *getMap(void)
{
    if (D_0072D430 == 0) {
        func_0036D498(D_0072D418);
        *(volatile s8 *)&D_0072D430 = 1;
        func_00428B80(func_00247364);
    }
    return D_0072D418;
}

static inline void getList(Obj16 *a, char *name, List *l)
{
    func_0026D030(l);
    l->i = 0;
    func_0026DF38(a, name, l);
}

static inline s32 done(const List *l, s32 n) { return l->i >= n; }

void func_00246738(void)
{
    Functor tmp;
    Obj16 a;
    List list;
    Key key;
    Functor tmp2;
    s32 r;
    Unk007725E0 *o;

    r = func_00252E1C();
    o = getE0();
    tmp.vt = D_006AEFD0;
    func_0036D8C8(&o->a, &tmp);
    func_00505BD4(&tmp);
    func_0036D7FC(&o->a);
    func_00505BA4(&tmp);
    func_0036D8C8(&o->b, &tmp);
    func_00505BD4(&tmp);
    func_0036D7FC(&o->b);
    o->c = 0;
    getD0();
    D_007725D0.y = 0;
    D_007725D0.x = 0;
    func_0026DD4C(&a, func_00252B3C(r, D_006EA798, func_00252C18(r), 0));
    getList(&a, D_006EA748, &list);
    for (; !done(&list, func_0026D120(&list)); list.i++) {
        s32 name, x, y;
        Pair *p;
        getMap();
        name = func_0026D214(&list, list.i)->name;
        x = func_0026D214(&list, list.i)->a8;
        y = func_0026D214(&list, list.i)->aC;
        func_0035AB88(&key, name);
        p = func_0041B800(8);
        p->a = x;
        p->b = y;
        func_0036D610(D_0072D418, &key, p);
    }
    func_0026D0D0(&list);
    func_00252B8C(r, D_006EA7B8);
    func_00247038();
    getMap();
    tmp2.vt = D_006AEFE8;
    func_0036D8C8(D_0072D418, &tmp2);
    func_00505B68(&tmp2);
    func_0036D7FC(D_0072D418);
    getE0()->c = 1;
    getD0();
    D_007725D0.y = D_007725D0.x;
    func_0026DDC8(&a);
}
