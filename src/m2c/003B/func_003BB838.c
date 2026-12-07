#include "common.h"

void func_003BDC30(void *arg0, void *arg1);

void func_003BB838(f32 *__restrict arg0, f32 *__restrict arg1) {
    ((s32 *)arg0)[3] = 0;
    arg0[0] = arg1[0];
    arg0[1] = arg1[5];
    arg0[2] = arg1[10];
    func_003BDC30(arg0 + 4, arg1 + 12);
}
