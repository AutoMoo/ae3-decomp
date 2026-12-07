#include "common.h"
#include <stdarg.h>

typedef struct File {
    u8 pad[0x54];
    void *data;
} File;

typedef struct Reent {
    s32 err;
    File *in;
    File *out;
} Reent;

extern Reent *D_006A1300;
s32 func_0042FFB0(File *fp, const char *fmt, va_list ap);

s32 printf(const char *fmt, ...)
{
    s32 ret;
    va_list ap;

    D_006A1300->out->data = D_006A1300;
    va_start(ap, fmt);
    ret = func_0042FFB0(D_006A1300->out, fmt, ap);
    va_end(ap);
    return ret;
}
