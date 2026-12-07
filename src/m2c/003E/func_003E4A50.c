#include "common.h"

typedef struct {
    u8 pad[0x180];
    u32 (*fn)(s32);
    s32 arg;
} Obj003E4A50;

s32 func_003E4780(u32);

s32 func_003E4A50(Obj003E4A50 *p) {
    s32 r = 0;
    u32 v = p->fn(p->arg);
    if ((v & 0xFFFF0000) || func_003E4780(v) < 0) {
        r = 1;
    }
    return r;
}
