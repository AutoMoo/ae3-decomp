#include "common.h"

extern s32 *D_006910E0;
void *func_0041B800(s32 size);

s32 *func_0028A31C(void)
{
    if (D_006910E0 == 0) {
        s32 *p = func_0041B800(4);
        *p = 0;
        D_006910E0 = p;
    }
    return D_006910E0;
}
