#include "common.h"
#include "m2c_macros.h"

extern s32 D_006AD9C8;
void *func_0041B800(s32);

typedef struct {
    void *vt;
    s32 x4;
    s32 pad[2];
    s128 a;
    s128 b;
    _Bool c;
} S;

typedef struct {
    u8 pad[0x60];
    s128 a;
    s128 b;
} Q;

Q *func_004D60D0(void);

S *func_00207BA4(s32 arg0) {
    S *p = func_0041B800(0x40);
    Q *q;
    p->x4 = arg0;
    p->vt = &D_006AD9C8;
    q = func_004D60D0();
    p->c = 0;
    p->a = q->a;
    p->b = q->b;
    return p;
}
