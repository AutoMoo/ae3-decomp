#include "common.h"

extern "C" char D_006AD780[];
extern "C" s32 func_006271F8(void *) throw();
extern "C" s32 func_001EF33C(void *);

struct M { u8 pad[4]; ~M() { func_006271F8(this); } };
struct B { u8 pad[0x14]; ~B() { func_001EF33C(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006AD780; } };

extern "C" void func_001F0C98(C *self) {
    self->~C();
}
