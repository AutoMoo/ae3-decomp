#include "common.h"

extern "C" char D_006A44A8[];
extern "C" s32 func_004623A0(void *) throw();
extern "C" s32 func_00111C04(void *);

struct M { u8 pad[4]; ~M() { func_004623A0(this); } };
struct B { u8 pad[0x68]; ~B() { func_00111C04(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006A44A8; } };

extern "C" void func_00462268(C *self) {
    self->~C();
}
