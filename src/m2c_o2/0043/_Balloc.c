#include "common.h"

typedef struct _Bigint {
    struct _Bigint *_next;
    s32 _k, _maxwds, _sign, _wds;
    u32 _x[1];
} _Bigint;

struct _reent {
    s32 pad[19];
    _Bigint **_freelist;
};

void *_calloc_r(struct _reent *, u32, u32);

_Bigint *_Balloc(struct _reent *ptr, s32 k)
{
    s32 x;
    _Bigint *rv;

    if (ptr->_freelist == 0) {
        ptr->_freelist = (_Bigint **)_calloc_r(ptr, sizeof(_Bigint *), 16);
        if (ptr->_freelist == 0)
            return 0;
    }
    if ((rv = ptr->_freelist[k]) != 0) {
        ptr->_freelist[k] = rv->_next;
    } else {
        x = 1 << k;
        rv = (_Bigint *)_calloc_r(ptr, 1, sizeof(_Bigint) + (x - 1) * sizeof(s32));
        if (rv == 0)
            return 0;
        rv->_k = k;
        rv->_maxwds = x;
    }
    rv->_sign = rv->_wds = 0;
    return rv;
}
