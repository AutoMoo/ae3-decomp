#include "common.h"

extern char D_006496F8[];
extern char D_00699D38[];
s32 func_006194D8(void *p);
void func_0038AAF8(void *a, s32 b);

void func_0038AB40(void)
{
    func_0038AAF8(D_00699D38, func_006194D8(D_006496F8));
    func_0038AAF8(D_00699D38 + 0x10, func_006194D8(D_006496F8 + 0x18));
}
