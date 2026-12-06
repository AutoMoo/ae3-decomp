#include "common.h"

typedef struct Cam {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Cam;

void *func_0041B800(s32 size);
s32 func_0050C240(void *p);
s32 func_00254040(void *self, f32 fov, f32 near, f32 far);
extern s32 D_00649DC4;




void func_00253D30(Cam **self)
{
    Cam *c = func_0041B800(0x100);
    s32 h;

    func_0050C240(c);
    *self = c;
    func_00254040(self, 60.0f, 0.1f, 6000.0f);
    c->f20 = 0.0f;
    c->f28 = 0.0f;
    c->f18 = 16770000.0f;
    c->f1C = 1.0f;
    c->f24 = 511.0f;
    h = D_00649DC4;
    c->f2C = h - 1;
    c->f30 = 1792.0f;
    c->f34 = 0x800 - h / 2;
}
