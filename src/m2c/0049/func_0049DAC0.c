#include "common.h"

typedef struct Ease_DAC0 {
    f32 (*fn)(f32);
    u8 invIn;
    u8 invOut;
} Ease_DAC0;

static inline f32 Flip_DAC0(u8 flag, f32 v) {
    if (flag) {
        return 1.0f - v;
    }
    return v;
}

f32 func_0049DAC0(Ease_DAC0 *e, f32 t, f32 base, f32 scale) {
    f32 r;
    if (e->invIn) {
        t = 1.0f - t;
    }
    r = e->fn(t);
    r = Flip_DAC0(e->invOut, r);
    return base + scale * r;
}
