#include "common.h"

extern s32 func_003C6F78(void);
extern s32 printf(const char *, ...);
extern void *func_003CA818(s32);
extern s32 func_003CDFB8(s32, s32);
extern char D_00721EA0[]; /* "SDPR2 ERR OutOfRange (Under) !! %d\n" */
extern char D_00721EC8[]; /* "SDPR2 ERR OutOfRange (Over) !! %d\n" */

/* Range check: reports a value outside [min, max] when debug output is on and returns -1, else 0. */
static inline s32 ErrOutOfRange(s32 v, s32 min, s32 max)
{
    if (v < min) {
        if (func_003C6F78() == 1)
            printf(D_00721EA0, v);
        return -1;
    } else if (v > max) {
        if (func_003C6F78() == 1)
            printf(D_00721EC8, v);
        return -1;
    }
    return 0;
}

s32 func_003CC458(s32 no, s32 arg1)
{
    s32 *p;

    if (ErrOutOfRange(no, 0, 63) == -1)
        return ErrOutOfRange(no, 0, 63);
    p = func_003CA818(no);
    if (p == NULL)
        return -1;
    if (p[1] == -1)
        return -1;
    if (func_003CDFB8(p[1], arg1) == -1)
        return func_003CDFB8(p[1], arg1);
    p[10] = 0;
    p[1] = -1;
    p[2] = -1;
    return 0;
}
