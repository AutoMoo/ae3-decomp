#include "common.h"

extern "C" char D_006B2A60[];
extern "C" s32 func_00165220(void *) throw();
extern "C" s32 func_0033C0E8(void *);

struct M { u8 pad[4]; ~M() { func_00165220(this); } };
struct B { u8 pad[0xe0]; ~B() { func_0033C0E8(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006B2A60; } };

extern "C" void func_00332D84(C *self) {
    self->~C();
}
