#include "common.h"

s32 func_00402AB0(s32);
s32 func_003F7E90(void);
s32 func_00403808(s32);
s32 *func_00403410(s32);
s32 func_003F7F58(s32);
s32 func_00402AE8(s32, s32 *, s32 *);
s32 func_00402DC8(s32, s32 *, s32 *);
s32 func_00402DA0(s32, s32 *);
extern s32 D_0069DE68;

s32 func_003F8E88(s32 arg0, s32 arg1) {
    s32 h;
    s32 *p;

    if (func_00402AB0(arg0) == 0) {
        return -1;
    }
    h = func_003F7E90();
    if (func_00403808(h) != 0) {
        p = func_00403410(h);
        func_003F7F58(h);
        p[6] = arg1;
        func_00402AE8(arg0, &p[3], &p[2]);
        p[0] = arg0;
        p[0x18] = func_00402DC8(arg0, &p[0x16], &p[0x17]);
        if (p[0x16] < 0) {
            p[0x17] = (s32)&D_0069DE68;
        }
        p[0x15] = func_00402DA0(arg0, &p[0x14]);
    }
    return h;
}
