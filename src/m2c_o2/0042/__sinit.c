/* newlib __sinit: set up the three standard streams of a reentrancy structure. */
#include "common.h"

typedef struct Reent_00429190 {
    s32 _errno;
    void *_stdin;
    void *_stdout;
    void *_stderr;
    u8 pad10[0x38 - 0x10];
    s32 __sdidinit;
    void (*__cleanup)(struct Reent_00429190 *);
    u8 pad40[0x1D8 - 0x40];
    void *_next;
    s32 _niobs;
    void *_iobs;
    u8 __sf[1];
} Reent_00429190;

void func_00429150(Reent_00429190 *);
void std(void *ptr, s32 flags, s32 file, Reent_00429190 *data);

void __sinit(Reent_00429190 *s)
{
    s->__cleanup = func_00429150;
    s->__sdidinit = 1;
    s->_next = 0;
    s->_niobs = 3;
    s->_iobs = &s->__sf[0];
    std(s->_stdin, 4, 0, s);
    std(s->_stdout, 9, 1, s);
    std(s->_stderr, 10, 2, s);
}
