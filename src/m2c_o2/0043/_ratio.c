typedef struct _Bigint {
    struct _Bigint *_next;
    int _k, _maxwds, _sign, _wds;
    unsigned int _x[1];
} _Bigint;

union double_union {
    double d;
    unsigned int i[2];
};

#define word0(x) (x.i[1])

double _b2d(_Bigint *a, int *e);

double _ratio(_Bigint *a, _Bigint *b) {
    union double_union da, db;
    int k, ka, kb;

    da.d = _b2d(a, &ka);
    db.d = _b2d(b, &kb);
    k = ka - kb + 32 * (a->_wds - b->_wds);
    if (k > 0) {
        word0(da) += k * 0x100000;
    } else {
        k = -k;
        word0(db) += k * 0x100000;
    }
    return da.d / db.d;
}
