#include "common.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad1C[0x50 - 0x1C];
    s32 f50;
    s32 f54;
    s32 f58;
    void *f5C;
    s32 f60;
} Sg2Ent;

extern u8 D_0069DE68[];
s32 func_00402AB0(s32);
s32 func_003F7E90(void);
s32 func_00403808(s32);
Sg2Ent *func_00403410(s32);
s32 func_003F80A0(s32);
s32 func_00402AE8(s32, s32 *, s32 *);
s32 func_00402DC8(s32, s32 *, void **);
s32 func_00402DA0(s32, s32 *);
s32 func_003F8F60(Sg2Ent *);

s32 func_003F8FF0(s32 arg0, s32 arg1) {
    s32 h;
    Sg2Ent *p;

    if (func_00402AB0(arg0) == 0) {
        return -1;
    }
    h = func_003F7E90();
    if (func_00403808(h) != 0) {
        p = func_00403410(h);
        func_003F80A0(h);
        p->f18 = arg1;
        func_00402AE8(arg0, &p->fC, &p->f8);
        p->f0 = arg0;
        p->f60 = func_00402DC8(arg0, &p->f58, &p->f5C);
        if (p->f58 < 0) {
            p->f5C = D_0069DE68;
        }
        p->f54 = func_00402DA0(arg0, &p->f50);
        func_003F8F60(p);
    }
    return h;
}
