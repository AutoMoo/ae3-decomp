#include "common.h"

typedef union {
    double d;
    u32 i[2];
} double_union;

double _ulp(double _x) {
    double_union x, a;
    s32 L;

    x.d = _x;
    L = (x.i[1] & 0x7FF00000) - (53 - 1) * 0x100000;
    if (L > 0) {
        a.i[1] = L;
        a.i[0] = 0;
    } else {
        L = -L >> 20;
        if (L < 20) {
            a.i[1] = 0x80000 >> L;
            a.i[0] = 0;
        } else {
            a.i[1] = 0;
            L -= 20;
            a.i[0] = L >= 31 ? 1 : 1 << (31 - L);
        }
    }
    return a.d;
}
