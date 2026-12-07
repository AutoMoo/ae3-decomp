#include "common.h"

struct _atexit {
    struct _atexit *_next;
    s32 _ind;
    void (*_fns[32])(void);
};

struct _reent_part {
    u8 pad[0x148];
    struct _atexit *_atexit;
    struct _atexit _atexit0;
};

extern struct _reent_part *D_006A1300;
extern void *malloc(u32);

s32 func_00428B80(void (*fn)(void)) {
    struct _atexit *p;

    if ((p = D_006A1300->_atexit) == NULL) {
        D_006A1300->_atexit = p = &D_006A1300->_atexit0;
    }
    if (p->_ind >= 32) {
        if ((p = (struct _atexit *)malloc(sizeof *p)) == NULL) {
            return -1;
        }
        p->_ind = 0;
        p->_next = D_006A1300->_atexit;
        D_006A1300->_atexit = p;
    }
    p->_fns[p->_ind++] = fn;
    return 0;
}
