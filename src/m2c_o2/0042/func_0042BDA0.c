/* newlib snprintf: format into a string FILE of size-1 bytes, then terminate it. */
#include "common.h"
#include <stdarg.h>

struct __sbuf_0042BDA0 {
    u8 *_base;
    s32 _size;
};

typedef struct FILE_0042BDA0 {
    u8 *_p;
    s32 _r;
    s32 _w;
    s16 _flags;
    s16 _file;
    struct __sbuf_0042BDA0 _bf;
    s32 _lbfsize;
    void *_cookie;
    void *_read;
    void *_write;
    void *_seek;
    void *_close;
    struct __sbuf_0042BDA0 _ub;
    u8 *_up;
    s32 _ur;
    u8 _ubuf[3];
    u8 _nbuf[1];
    struct __sbuf_0042BDA0 _lb;
    s32 _blksize;
    s32 _offset;
    void *_data;
} FILE_0042BDA0;

extern void *D_006A1300;
s32 func_0042FFB0(FILE_0042BDA0 *fp, const char *fmt, va_list ap);

s32 func_0042BDA0(char *str, u32 size, const char *fmt, ...)
{
    s32 ret;
    va_list ap;
    FILE_0042BDA0 f;

    f._flags = 0x208;
    f._bf._base = f._p = (u8 *)str;
    f._bf._size = f._w = (size > 0 ? size - 1 : 0);
    f._data = D_006A1300;
    va_start(ap, fmt);
    ret = func_0042FFB0(&f, fmt, ap);
    va_end(ap);
    if (size > 0)
        *f._p = 0;
    return ret;
}
