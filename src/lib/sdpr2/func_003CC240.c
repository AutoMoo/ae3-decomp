#include "common.h"

extern void func_003CD640(s32, s32, s32 *, s32 *, s32 *, s32 *);
extern s32 func_003C6E30(void);
extern s32 func_003CE418(s32, s32, s32, s32, s32);

s32 func_003CC240(s32 id, s32 a, s32 b)
{
    s32 p0, p1, p2, p3;

    func_003CD640(a, b, &p0, &p1, &p2, &p3);
    if (func_003C6E30() == 0) {
        p2 = 1;
        p3 = 1;
    }
    if (func_003CE418(id, p0, p1, p2, p3) == -1)
        return func_003CE418(id, p0, p1, p2, p3);
    return 0;
}
