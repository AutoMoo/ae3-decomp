#include "common.h"

extern "C" char D_006A54E8[];
extern "C" s32 func_0023F9A0(void *) throw();
extern "C" s32 func_00103CE8(void *);

struct M { u8 pad[4]; ~M() { func_0023F9A0(this); } };
struct B { u8 pad[0x198]; ~B() { func_00103CE8(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006A54E8; } };

extern "C" void func_0048C328(C *self) {
    self->~C();
}
