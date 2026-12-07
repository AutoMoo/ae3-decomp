#include "common.h"

typedef u32 __ULong;

typedef struct _Bigint {
    struct _Bigint *_next;
    s32 _k, _maxwds, _sign, _wds;
    __ULong _x[1];
} _Bigint;

union double_union {
    double d;
    __ULong i[2];
};

#define word0(x) (x.i[1])
#define word1(x) (x.i[0])
#define Ebits 11
#define Exp_1 0x3ff00000

int _hi0bits(__ULong x);

double _b2d(_Bigint *a, int *e)
{
    __ULong *xa, *xa0, w, y, z;
    int k;
    union double_union d;
#define d0 word0(d)
#define d1 word1(d)

    xa0 = a->_x;
    xa = xa0 + a->_wds;
    y = *--xa;
    k = _hi0bits(y);
    *e = 32 - k;
    if (k < Ebits) {
        d0 = Exp_1 | y >> (Ebits - k);
        w = xa > xa0 ? *--xa : 0;
        d1 = y << ((32 - Ebits) + k) | w >> (Ebits - k);
        goto ret_d;
    }
    z = xa > xa0 ? *--xa : 0;
    if (k -= Ebits) {
        d0 = Exp_1 | y << k | z >> (32 - k);
        y = xa > xa0 ? *--xa : 0;
        d1 = z << k | y >> (32 - k);
    } else {
        d0 = Exp_1 | y;
        d1 = z;
    }
ret_d:
    return d.d;
}
