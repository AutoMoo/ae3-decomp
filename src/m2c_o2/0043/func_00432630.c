#include "common.h"

/* newlib-style string FILE: vsnprintf */
struct sbuf { u8 *base; s32 size; };
struct sfile {
    u8 *p;          /* 0x00 */
    s32 r;          /* 0x04 */
    s32 w;          /* 0x08 */
    s16 flags;      /* 0x0C */
    s16 file;       /* 0x0E */
    struct sbuf bf; /* 0x10 */
    u8 pad[0x54 - 0x18];
    void *data;     /* 0x54 */
};

extern void *D_006A1300;
s32 func_0042FFB0(struct sfile *fp, const char *fmt, void *ap);

s32 func_00432630(char *str, u32 size, const char *fmt, void *ap)
{
    s32 ret;
    struct sfile f;

    f.flags = 0x208;
    f.bf.base = f.p = (u8 *)str;
    f.bf.size = f.w = (size > 0 ? size - 1 : 0);
    f.data = D_006A1300;
    ret = func_0042FFB0(&f, fmt, ap);
    if (size > 0) {
        *f.p = 0;
    }
    return ret;
}
