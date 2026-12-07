#include "common.h"
int func_00435F10(int op, void *arg);
int func_00436E30(int s, char dest)
{
    int buf[2];
    buf[0] = s;
    buf[1] = dest;
    return func_00435F10(3, buf);
}
