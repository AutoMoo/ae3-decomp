#include "common.h"

typedef struct {
    f32 *begin;
    f32 *end;
} Curve_0028F05C;

f32 func_0028F05C(void *self, f32 x, Curve_0028F05C *c) {
    f32 *p = c->begin;
    f32 cx, px, py;
    s32 more;

    if (x <= (cx = p[0])) {
        return p[1];
    }
loop:
    px = cx;
    py = p[1];
    p += 2;
    more = (p != c->end);
    if (!more) {
        return c->end[-1];
    }
    cx = p[0];
    if (!(x <= cx)) {
        goto loop;
    }
    return (py * (cx - x) + p[1] * (x - px)) / (cx - px);
}
