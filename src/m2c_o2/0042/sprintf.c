#include "common.h"
#include <stdarg.h>

typedef struct {
    u8 *_p;
    s32 _r;
    s32 _w;
    s16 _flags;
    s16 _file;
    u8 *_base;
    s32 _size;
    s32 _pad[15];
    void *_data;
} FILE_;

extern void *D_006A1300;
s32 func_0042FFB0(FILE_ *f, const char *fmt, va_list ap);

int sprintf(char *str, const char *fmt, ...)
{
    int ret;
    va_list ap;
    FILE_ f;

    f._flags = 0x208;
    f._base = f._p = (u8 *)str;
    f._size = f._w = 0x7FFFFFFF;
    f._data = D_006A1300;
    va_start(ap, fmt);
    ret = func_0042FFB0(&f, fmt, ap);
    va_end(ap);
    *f._p = 0;
    return ret;
}
