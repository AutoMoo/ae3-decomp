#include "common.h"

extern "C" char D_006B2A40[];
extern "C" s32 func_00580FC4(void *) throw();
extern "C" s32 func_00323730(void *);

struct M { u8 pad[4]; ~M() { func_00580FC4(this); } };
struct B { u8 pad[0x30]; ~B() { func_00323730(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006B2A40; } };

extern "C" void func_00596D00(C *self) {
    self->~C();
}
