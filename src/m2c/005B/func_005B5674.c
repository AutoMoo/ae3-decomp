#include "common.h"

extern u8 D_0072BFB4;
extern u8 D_00713CC0[];

s32 func_00252E1C(void);
s32 func_00252C18(s32);
s32 func_00252B3C(s32, char *, s32, s32);
s32 func_00252BC4(s32, void *, char *, void *);
s32 func_00252B8C(s32, char *);
s32 func_0024DA28(void *);
s32 func_0024DAC0(void *);
s32 func_0024DC9C(void *, char *);
void *func_0024DC84(void *, char *);
void *func_0041B8B0(s32);
void *memcpy(void *, const void *, u32);

typedef struct {
    char *str0;
    char *str4;
    char *str8;
    s32 state;
    s32 res;
    void *data;
    s32 size;
} Obj;

static inline char *cstr(char **pp)
{
    char *p = *pp;
    p[((s32 *)p)[-3]] = D_0072BFB4;
    return *pp;
}

void func_005B5674(Obj *s)
{
    s32 h = func_00252E1C();
    s32 r;
    u8 buf[16];

    switch (s->state) {
    case 1:
        { s32 a = func_00252C18(h); r = func_00252B3C(h, cstr(&s->str4), a, 1); }
        s->res = r;
        if (r == 0) {
            s->state = 2;
        } else {
            s->state = 3;
        }
        break;
    case 2:
        { s32 a = func_00252C18(h); r = func_00252B3C(h, cstr(&s->str4), a, 1); }
        s->res = r;
        if (r != 0) {
            s->state = 3;
        }
        break;
    case 3:
        func_0024DA28(buf);
        func_00252BC4(h, buf, cstr(&s->str8), D_00713CC0);
        s->size = func_0024DC9C(buf, cstr(&s->str0));
        if (s->size > 0) {
            void *p = func_0041B8B0(s->size);
            s->data = p;
            memcpy(p, func_0024DC84(buf, cstr(&s->str0)), s->size);
        }
        func_00252B8C(h, cstr(&s->str4));
        s->state = 4;
        func_0024DAC0(buf);
        break;
    }
}
