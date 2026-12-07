#include "common.h"

s32 func_003647AC(void);
s32 func_003C9648(s32 id);

s32 func_0035BEDC(u8 *p) {
    s32 st;

    if (*(s32 *)(p + 0x90) != func_003647AC()) {
        return 0;
    }
    if (p[0x54] != 0) {
        return 1;
    }
    if (p[0x80] != 0) {
        return 1;
    }
    if (*(s32 *)(p + 0x60) < 4) {
        return 1;
    }
    st = func_003C9648(*(s32 *)(p + 0x6C));
    if (st == -1) {
        return 0;
    }
    if (st == 0) {
        return 0;
    }
    if (st == 2) {
        return 1;
    }
    return st == 1;
}
