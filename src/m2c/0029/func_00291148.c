#include "common.h"

typedef struct {
    u8 pad0[0x10];
    u8 m10[4];
    u8 m14[1];
} S_00772748;

extern S_00772748 D_00772748;
s32 func_0052322C(void *p);
u8 func_0036D5A8(void *p);

s32 func_00291148(void)
{
    S_00772748 *s = &D_00772748;
    func_0052322C(s->m14);
    return func_0036D5A8(s->m10);
}
