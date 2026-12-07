typedef unsigned int __ULong;

typedef struct _Bigint {
    struct _Bigint *_next;
    int _k, _maxwds, _sign, _wds;
    __ULong _x[1];
} _Bigint;

struct _reent;

union double_union {
    double d;
    __ULong i[2];
};

#define word0(x) (x.i[1])
#define word1(x) (x.i[0])

_Bigint *_Balloc(struct _reent *, int);
int _lo0bits(__ULong *);
int _hi0bits(__ULong);

_Bigint *_d2b(struct _reent *ptr, double _d, int *e, int *bits)
{
    union double_union d;
    _Bigint *b;
    int de, i, k;
    __ULong *x, y, z;

    d.d = _d;
    b = _Balloc(ptr, 1);
    x = b->_x;

    z = word0(d) & 0xfffff;
    word0(d) &= 0x7fffffff;
    if ((de = (int)(word0(d) >> 20)) != 0)
        z |= 0x100000;
    if (word1(d) != 0) {
        y = word1(d);
        if ((k = _lo0bits(&y)) != 0) {
            x[0] = y | z << (32 - k);
            z >>= k;
        } else
            x[0] = y;
        i = b->_wds = (x[1] = z) ? 2 : 1;
    } else {
        k = _lo0bits(&z);
        x[0] = z;
        i = b->_wds = 1;
        k += 32;
    }
    if (de) {
        *e = de - 1023 - (53 - 1) + k;
        *bits = 53 - k;
    } else {
        *e = de - 1023 - (53 - 1) + 1 + k;
        *bits = 32 * i - _hi0bits(x[i - 1]);
    }
    return b;
}
