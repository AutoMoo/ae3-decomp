#include "common.h"

extern volatile s32 D_0069A560;
extern volatile s32 D_0069A564;
extern volatile s32 D_0069A534;
extern volatile s32 D_0069A528;
extern volatile s32 D_0069A520;
extern volatile s32 D_0069A514;
extern void * volatile D_00745F80;
s32 func_00435B10(s32);

void func_003C51D0(s32 *arg0)
{
    D_0069A560 = *arg0;
    D_0069A564 = D_0069A560;
    if (D_0069A560 == 11) {
        D_0069A560 = 0;
        D_0069A534 = 0;
        return;
    }
    func_00435B10(D_0069A528);
    if (D_0069A514 != 0 && D_00745F80 != 0) {
        func_00435B10(D_0069A520);
    } else {
        D_0069A534 = 0;
    }
    D_0069A560 = 0;
}
