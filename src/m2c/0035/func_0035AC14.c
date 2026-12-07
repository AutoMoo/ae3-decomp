#include "common.h"

typedef struct {
    s128 a;
    s128 b;
} Pair128;

typedef struct {
    u8 pad0[0x10];
    u8 **unk10;
} Inner;

typedef struct {
    Inner *p;
} Outer;

s32 func_001BBC2C(u8 **arg0, Pair128 arg1);

s32 func_0035AC14(Outer *o, Pair128 v) {
    Pair128 t = v;
    return func_001BBC2C(o->p->unk10, t);
}
