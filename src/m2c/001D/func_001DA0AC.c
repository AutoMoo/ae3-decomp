#include "common.h"

extern s32 func_001DA138(void *, void *, s32);
extern s32 func_001D9DB8(void *);
extern s32 func_001DA194(void *, void *, s32);



s32 func_001DA0AC(u8 *self, s32 arg1) {
    s32 ret;

    ret = func_001DA194(self, self + 0x15c, arg1);
    func_001D9DB8(self);
    return ret;
}
