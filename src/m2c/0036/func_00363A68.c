#include "common.h"

extern s32 D_00697F8C;
void func_003639C8(s32 a);

void func_00363A68(void)
{
    s32 old = D_00697F8C;
    D_00697F8C = 1;
    if (old != 1) {
        func_003639C8(1);
    }
}
