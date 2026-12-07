#include "common.h"

s32 func_00252E1C(void);
s32 func_00252C38(s32);
typedef struct Pair { s128 a; s128 b; } Pair;
extern Pair D_00649650;

void func_00255B34(void)
{
    Pair t;
    func_00252C38(func_00252E1C());
    t.a = 0;
    t.b = 0;
    D_00649650 = t;
}
