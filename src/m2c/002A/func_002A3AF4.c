#include "common.h"
#include "m2c_macros.h"

s32 func_002A3AF4(void *arg0) {
    f32 *p;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x188) != 4) {
        return 0;
    }
    p = (f32 *)((u8 *)arg0 + 0x48);
    for (i = 0; i < 8; i++, p++) {
        if (i != 4 && *p != 0.0f) {
            return 0;
        }
    }
    return 1;
}
