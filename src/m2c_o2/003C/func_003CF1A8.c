#include "common.h"

s32 func_003CF1A8(char *s)
{
    s32 v = 0;
    s32 i = 0;
    while (s[i] != 0) {
        v = v * 10 + s[i] - '0';
        i++;
    }
    return v;
}
