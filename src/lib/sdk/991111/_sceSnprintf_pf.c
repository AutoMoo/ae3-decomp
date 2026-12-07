#include "common.h"

typedef char *va_list;
#define va_start(ap, last) (ap = ((va_list)__builtin_next_arg(last) - (__builtin_args_info(2) < 8 ? (8 - __builtin_args_info(2)) * 8 : 0)))
#define va_end(ap)

s32 _sceSnprintf(char *buf, s32 arg1, s32 size, const char *fmt, va_list ap);

s32 _sceSnprintf_pf(char *buf, s32 arg1, s32 *size, const char *fmt, ...)
{
    va_list ap;
    s32 n;

    va_start(ap, fmt);
    n = _sceSnprintf(buf, arg1, *size, fmt, ap);
    *size -= n;
    va_end(ap);
    return n;
}
