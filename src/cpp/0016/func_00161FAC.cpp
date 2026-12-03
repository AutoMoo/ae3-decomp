#include "common.h"

extern "C" char D_006A5E40[];
extern "C" s32 func_00161D64(void *) throw();
extern "C" s32 func_00160660(void *);

struct M { u8 pad[4]; ~M() { func_00161D64(this); } };
struct B { u8 pad[0x50]; ~B() { func_00160660(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006A5E40; } };



extern "C" void func_00161FAC(C *self) {
    self->~C();
}
