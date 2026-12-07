#include "common.h"
#include <stdarg.h>

s32 func_0042F258(void *, const char *, va_list);
s32 func_0042FFB0(void *, const char *, va_list);



s32 func_00429358(void *a, const char *fmt, ...) {
    s32 r;
    va_list ap;
    va_start(ap, fmt);
    r = func_0042FFB0(a, fmt, ap);
    va_end(ap);
    return r;
}
