#include "common.h"
extern "C" {

typedef struct { s32 w[4]; } Obj16;
typedef struct { s32 a; s32 i; s32 pad[2]; } List;
typedef struct { char *name; s32 pad; s32 a8; s32 aC; } Entry;
typedef struct {
    s32 a0;
    s32 a4;
    s32 a8;
    s32 aC;
    s32 a10;
    s32 a14;
    void *a18;
} Sys;

extern Sys *D_00697F10;
extern s32 D_00697F0C;
extern void *D_006981A8;
extern void *D_006981D0;
extern void *D_006981D8;
extern void *D_006981C8;
extern void *D_00697D4C;
extern char D_00714078[];
extern char D_00714088[];
extern char D_007140A0[];
extern char D_007140A8[];

extern s32 func_0036436C(void);
extern s32 func_00368008(void);
extern s32 func_003666D4(void);
extern void *func_0041B800(s32);
extern s32 func_00367F40(void *);
extern s32 func_0036963C(void *);
extern s32 func_0036A69C(void *);
extern s32 func_00368B58(void *);
extern s32 func_0035B678(void *);
extern s32 func_005B6924(void *);
extern s32 func_001EEE34(void);
extern s32 func_003704E8(s32);
extern s32 func_001EF4CC(s32, void *);
extern s32 func_001EF664(s32, const char *);
extern s32 func_00252E1C(void);
extern s32 func_00252C18(s32);
extern s32 func_00252B3C(s32, void *, s32, s32);
extern s32 func_0035FAEC(void);
extern void func_0026DD4C(Obj16 *, s32);
extern s32 func_0026D030(List *);
extern void func_0026DF38(Obj16 *, void *, List *);
extern s32 func_0026D120(List *);
extern Entry *func_0026D214(List *, s32);
extern s32 func_0026D0D0(List *);
extern s32 func_0026DDC8(Obj16 *);
extern s32 strcmp(const char *, const char *);
extern s32 func_001BB63C(void *, s32, s32);

}
static inline bool done(const List &l, s32 n) { return l.i >= n; }
extern "C" void func_0035FB44(void)
{
    Obj16 a;
    List list;
    void *p1, *p2, *p3, *p4, *p5, *p6;
    Sys *s;
    s32 r;

    D_00697F10->a10 = 0;
    func_0036436C();
    func_00368008();
    func_003666D4();
    p1 = func_0041B800(4);
    func_00367F40(p1);
    D_006981A8 = p1;
    p2 = func_0041B800(4);
    func_0036963C(p2);
    D_006981D0 = p2;
    p3 = func_0041B800(0x24);
    func_0036A69C(p3);
    D_006981D8 = p3;
    p4 = func_0041B800(0x14);
    func_00368B58(p4);
    D_006981C8 = p4;
    p5 = func_0041B800(4);
    func_0035B678(p5);
    D_00697D4C = p5;
    s = D_00697F10;
    p6 = func_0041B800(0x1C);
    func_005B6924(p6);
    s->aC = func_001EF4CC(func_003704E8(func_001EEE34()), p6);
    func_001EF664(func_003704E8(D_00697F10->aC), D_00714078);
    r = func_00252E1C();
    D_00697F0C = func_00252B3C(r, D_00714088, func_00252C18(r), 0);
    func_0026DD4C(&a, func_0035FAEC());
    {char *nm = D_007140A0;
    func_0026D030(&list);
    list.i = 0;
    func_0026DF38(&a, nm, &list);}
    for (; !done(list, func_0026D120(&list)); list.i++) {
        Entry *e = func_0026D214(&list, list.i);
        if (strcmp(e->name, D_007140A8) == 0) {
            s = D_00697F10;
            void *q = func_0041B800(4);
            Entry *e1 = func_0026D214(&list, list.i);
            Entry *e2 = func_0026D214(&list, list.i);
            func_001BB63C(q, e1->a8, e2->aC);
            s->a18 = q;
        }
    }
    func_0026D0D0(&list);
    func_0026DDC8(&a);
}
