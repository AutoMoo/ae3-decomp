#include "common.h"

extern void *D_00746DF8;

s32 func_003CDC98(void *p)
{
    if (D_00746DF8 != NULL)
        return -1;
    D_00746DF8 = p;
    return 0;
}
