#include "common.h"

typedef struct {
    u128 q[4];
} Q4;




void func_004526F8(Q4 *dst, u128 a, u128 b, u128 c, u128 d) {
    s32 i = 3;
    while (i--) {
    }
    dst->q[0] = a;
    dst->q[1] = b;
    dst->q[2] = c;
    dst->q[3] = d;
}
