#include "common.h"

f32 func_0036DF78(f32);

f32 func_0036DEC8(f32 x) {
    if (x < -1.0f) {
        return func_0036DF78(-1.0f / x) - 1.5707964f;
    }
    if (x < 0.0f) {
        return -func_0036DF78(-x);
    }
    if (x < 1.0f) {
        return func_0036DF78(x);
    }
    return 1.5707964f - func_0036DF78(1.0f / x);
}
