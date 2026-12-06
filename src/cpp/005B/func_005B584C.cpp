#include "common.h"
extern "C" {

typedef struct { s32 w[4]; } Obj16;
typedef struct { char *data; s32 pad[3]; } Str;
typedef struct { s32 a; s32 i; s32 pad[2]; } List;
typedef struct { char *name; s32 pad; s32 a8; s32 aC; } Entry;

extern s32 func_00252E1C(void);
extern s32 func_00252C18(s32);
extern s32 func_00252B3C(s32, void *, s32, s32);
extern void func_0026DD4C(Obj16 *, s32);
extern s32 func_00626FB0(Str *, void *);
extern s32 strlen(const char *);
extern s32 func_00627600(Str *, const char *, s32);
extern s32 func_0026D030(List *);
extern void func_0026DF38(Obj16 *, void *, List *);
extern s32 func_0026D120(List *);
extern Entry *func_0026D214(List *, s32);
extern s32 strcmp(const char *, const char *);
extern void *func_0041B800(s32);
extern s32 func_002BA1B8(void);
extern s32 func_001BBF18(void *, s32, s32, s32);
extern s32 func_001BBD5C(void *, s32, s32);
extern s32 func_0026D0D0(List *);
extern s32 func_00626D48(void *, Obj16 *);
extern s32 func_00626C70(Obj16 *);
extern s32 func_00626C68(Str *);
extern s32 func_0026DDC8(Obj16 *);
extern char D_00713CC8[];
extern char D_00713CE0[];
extern char D_00713CE8[];
extern u8 D_0072BFB4;


}
static inline bool done(const List &l, s32 n) { return l.i >= n; }
extern "C" void func_005B584C(u8 *self)
{
    Obj16 a;
    Str s;
    List list;
    Obj16 tmp;
    s32 r;
    s32 t;
    s32 n;
    void *p;
    Entry *e1;
    Entry *e2;
    void *p2;
    Entry *e3;
    Entry *e4;

    r = func_00252E1C();
    t = func_00252B3C(r, D_00713CC8, func_00252C18(r), 0);
    func_0026DD4C(&a, t);
    func_00626FB0(&s, self);
    func_00627600(&s, D_00713CE0, strlen(D_00713CE0));
    {char *nm = D_00713CE8;
    func_0026D030(&list);
    list.i = 0;
    func_0026DF38(&a, nm, &list);}
    for (; !done(list, func_0026D120(&list)); list.i++) {
        {
        Entry *e = func_0026D214(&list, list.i);
        s.data[*(s32 *)(s.data - 0xC)] = D_0072BFB4;
        if (strcmp(e->name, s.data) == 0) {
            if (self[0x58]) {
                p = func_0041B800(4);
                e1 = func_0026D214(&list, list.i);
                e2 = func_0026D214(&list, list.i);
                func_001BBF18(p, e1->a8, e2->aC, func_002BA1B8());
                *(void **)(self + 0x10) = p;
            } else {
                p2 = func_0041B800(4);
                e3 = func_0026D214(&list, list.i);
                e4 = func_0026D214(&list, list.i);
                func_001BBD5C(p2, e3->a8, e4->aC);
                *(void **)(self + 0x10) = p2;
            }
            break;
        }
        }
    }
    func_0026D0D0(&list);
    func_00626D48(s.data - 0xC, &tmp);
    func_00626C70(&tmp);
    func_00626C68(&s);
    func_0026DDC8(&a);
}
