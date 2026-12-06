#include "common.h"

extern s32 D_00697F8C;
void func_003639C8(s32 a);




void func_00363AA0(void)
{
    s32 old = D_00697F8C;
    D_00697F8C = 2;
    if (old != 2) {
        func_003639C8(2);
    }
}
