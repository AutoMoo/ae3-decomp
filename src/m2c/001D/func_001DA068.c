#include "common.h"

extern s32 func_001DA138(void *, void *, s32);
extern s32 func_001D9DB8(void *);




s32 func_001DA068(u8 *self, s32 arg1) {
    s32 ret;

    ret = func_001DA138(self, self + 0x15c, arg1);
    func_001D9DB8(self);
    return ret;
}
