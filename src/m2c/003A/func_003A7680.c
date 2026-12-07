#include "common.h"

typedef struct {
    u8 pad0[0x14];
    u16 count;
    u16 loaded;
    u8 pad18[4];
    u8 *elems;
    s32 p20;
    s32 p24;
    s32 p28;
} Obj003A7680;

s32 func_003A7620(Obj003A7680 *);
s32 func_003A7650(void *, Obj003A7680 *);
s32 func_003A7668(Obj003A7680 *);

s32 func_003A7680(Obj003A7680 *p) {
    s32 r;
    s32 n;
    s32 i;
    s32 off;

    r = func_003A7620(p);
    if (r != 0) {
        return r;
    }
    if (func_003A7668(p) == 0) {
        return 4;
    }
    if (p->loaded == 0) {
        return 0;
    }
    n = p->count;
    func_003A7650(&p->elems, p);
    func_003A7650(&p->p20, p);
    func_003A7650(&p->p24, p);
    func_003A7650(&p->p28, p);
    if (n != 0) {
        off = 0;
        for (i = n; i != 0; i--) {
            func_003A7650(p->elems + off, p);
            func_003A7650(p->elems + off + 8, p);
            off += 12;
        }
    }
    p->loaded = 0;
    return 0;
}
