#include "common.h"

extern void *memset(void *, s32, u32);

void func_00403BF0(void *p, u32 n)
{
    memset(p, 0, n);
}
