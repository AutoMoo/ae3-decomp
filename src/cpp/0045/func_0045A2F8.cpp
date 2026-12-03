#include "common.h"

extern "C" char D_006A4220[];
extern "C" s32 func_0010B334(void *) throw();
extern "C" s32 func_00103CE8(void *);

struct M { u8 pad[4]; ~M() { func_0010B334(this); } };
struct B { u8 pad[0x12c]; ~B() { func_00103CE8(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006A4220; } };

extern "C" void func_0045A2F8(C *self) {
    self->~C();
}
