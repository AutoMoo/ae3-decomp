#include "common.h"

/* One-byte flag returned by value (a small struct, so the result is not promoted to int:
   the 64-bit AND is followed by a single QI zero-extend, as in retail). */
typedef struct {
    u8 on;
} Flag8;

extern u8 *D_00649DC0;

Flag8 func_00284178(void)
{
    u64 v = *(u64 *)(D_00649DC0 + 0x370);
    Flag8 r;

    r.on = 0;
    if (v != 0) {
        r.on = v & 1;
    }
    return r;
}
