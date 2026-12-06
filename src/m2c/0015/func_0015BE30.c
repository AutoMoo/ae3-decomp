#include "common.h"
#include <stdarg.h>

s32 func_00432630(char *, s32, const char *, va_list);
s32 func_0049B450(s32, char *);

void func_0015BE30(s32 *a0, const char *fmt, ...) {
    char buf[0x800];
    va_list ap;

    va_start(ap, fmt);
    func_00432630(buf, 0x800, fmt, ap);
    func_0049B450(*a0, buf);
}
