#include "common.h"
int func_00435F10(int op, void *arg);
int func_00436EE0(int s, void *buf, unsigned short len)
{
    int param[3];
    param[0] = s;
    param[1] = (int)buf;
    param[2] = len;
    return func_00435F10(-5, param);
}
