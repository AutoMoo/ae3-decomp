#include "common.h"

typedef struct __sFILE {
    u8 pad0[0xC];
    s16 _flags;
    u8 pad1[0x58 - 0xE];
} FILE;

struct _glue {
    struct _glue *_next;
    s32 _niobs;
    FILE *_iobs;
};

struct _reent {
    u8 pad[0x1D8];
    struct _glue __sglue;
};

int _fwalk(struct _reent *ptr, int (*function)(FILE *)) {
    register FILE *fp;
    register int n, ret = 0;
    register struct _glue *g;

    for (g = &ptr->__sglue; g != NULL; g = g->_next)
        for (fp = g->_iobs, n = g->_niobs; --n >= 0; fp++)
            if (fp->_flags != 0)
                ret |= (*function)(fp);
    return ret;
}
