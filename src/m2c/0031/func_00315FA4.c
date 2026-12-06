#include "common.h"

extern u8 D_006B1540[];
extern u8 D_00696C90[];
s32 func_0036D8C8(void *, void *);
s32 func_00572DAC(void *);
s32 func_0036D7FC(void *);

void func_00315FA4(void) {
    void *obj[1];

    obj[0] = D_006B1540;
    func_0036D8C8(D_00696C90, obj);
    func_00572DAC(obj);
    func_0036D7FC(D_00696C90);
}
