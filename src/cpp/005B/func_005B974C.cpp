#include "common.h"

extern "C" char D_006B3FB0[];
extern "C" s32 func_001F2580(void *) throw();
extern "C" s32 func_001EF33C(void *);

struct M { u8 pad[4]; ~M() { func_001F2580(this); } };
struct B { u8 pad[0x18]; ~B() { func_001EF33C(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006B3FB0; } };

extern "C" void func_005B974C(C *self) {
    self->~C();
}
