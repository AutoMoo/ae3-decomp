#include "common.h"

typedef struct Sg2Voice {
    u8 pad[0xE8];
} Sg2Voice;

extern Sg2Voice D_0074B700[];
extern Sg2Voice D_0074E350;
s32 func_00400890(s32 arg0);
s32 func_004007C8(u32 arg0);

Sg2Voice *func_00400920(s32 arg0) {
    s32 i = func_00400890(arg0);
    if (func_004007C8(i)) {
        return &D_0074B700[i];
    }
    return &D_0074E350;
}
