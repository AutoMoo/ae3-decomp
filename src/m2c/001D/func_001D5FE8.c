#include "common.h"
#include "m2c_macros.h"

void func_002BB03C(s32, s32);
void *func_0041B800(s32);
s32 func_002BA170(void);
void func_0036D498(void *);
s32 func_002BB0D0(void);
s32 func_001D5E04();
s32 func_001D5D98();
void func_002BB0A8(s32);
extern u8 D_006DAA70[];

void func_001D5FE8(s32 **arg0, s32 arg1, s32 arg2) {
    s32 *o;
    s32 a;
    s32 *p;
    s32 (***al)(void *, s32, void *);

    *arg0 = NULL;
    if (arg1 == 0) {
        return;
    }
    func_002BB03C(arg1, arg2);
    o = func_0041B800(0x18);
    a = func_002BA170();
    func_0036D498(o + 4);
    o[5] = a;
    M2C_FIELD(o, s32 ***, 0) = arg0;
    *arg0 = o;
    o[2] = func_002BB0D0();
    p = *arg0;
    al = M2C_FIELD(p, s32 (****)(void *, s32, void *), 0x14);
    p[1] = (**al)(al, p[2] * 0x1c0, D_006DAA70);
    func_001D5E04(*arg0, arg1);
    func_001D5D98(*arg0);
    func_002BB0A8(arg1);
}
