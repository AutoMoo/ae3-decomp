#include "common.h"

int printf(const char *fmt, ...);

void func_004037A0(const char *msg)
{
    printf(msg);
    __asm__ volatile("break 188");
}
