#include "common.h"

extern "C" char D_006B2278[];
extern "C" s32 func_0058EC04(void *) throw();
extern "C" s32 func_00323730(void *);

struct M { u8 pad[4]; ~M() { func_0058EC04(this); } };
struct B { u8 pad[0x30]; ~B() { func_00323730(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006B2278; } };

extern "C" void func_0058DFA4(C *self) {
    self->~C();
}
