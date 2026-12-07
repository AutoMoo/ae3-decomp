#include "common.h"
#include <stdio.h>

extern int func_004326F8(char *, const char *, va_list);
extern struct { s32 pad0; s32 pad4; FILE *out; } *D_006A1300;

s32 func_003BE598(const char *fmt, ...) {
    char buf[1024];
    va_list ap;

    va_start(ap, fmt);
    func_004326F8(buf, fmt, ap);
    printf(buf);
    fflush(D_006A1300->out);
    return 0;
}
