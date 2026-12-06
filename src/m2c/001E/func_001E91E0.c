#include "common.h"


s32 func_001DF8E8(s32);
s32 func_001ED364(void);
s32 func_001E1180(void);
s32 func_001EEE68(void);
s32 func_001E85B4(f32);
void *func_0041B800(s32);
s32 func_001DE49C(void *);
s32 func_001EDF50(void *);
s32 func_0035F344(void *);
s32 func_001EE53C(void *);

void func_001E91E0(void)
{
    void *p;

    func_001DF8E8(1);
    func_001ED364();
    func_001E1180();
    func_001EEE68();
    func_001E85B4(0.75f);
    p = func_0041B800(0x30);
    func_001DE49C(p);
    func_001EE53C(p);
    p = func_0041B800(0x30);
    func_001EDF50(p);
    func_001EE53C(p);
    p = func_0041B800(0x60);
    func_0035F344(p);
    func_001EE53C(p);
}
