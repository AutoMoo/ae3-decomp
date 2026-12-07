#include "common.h"

static inline f32 atan_poly(f32 x, f32 c7, f32 c3, f32 c5) {
    f32 x2 = x * x;
    f32 x4 = x2 * x2;
    return ((x2 * c3 + 1.0f) + (x2 * c7 + c5) * x4) * x;
}

f32 func_0036DF78(f32 x) {
    if (x <= 0.5f) {
        return atan_poly(x, -0.08646863699f, -0.3329507411f, 0.1901903152f);
    }
    if (x <= 0.75f) {
        return atan_poly(x, -0.04538825527f, -0.3254481256f, 0.1553059518f);
    }
    return atan_poly(x, -0.0321042724f, -0.3181274831f, 0.1356195062f);
}
