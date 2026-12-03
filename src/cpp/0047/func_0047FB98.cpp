#include "common.h"

extern "C" char D_006A5080[];
extern "C" s32 func_0010CE28(void *) throw();
extern "C" s32 func_00103CE8(void *);

struct M { u8 pad[4]; ~M() { func_0010CE28(this); } };
struct B { u8 pad[0x160]; ~B() { func_00103CE8(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006A5080; } };

extern "C" void func_0047FB98(C *self) {
    self->~C();
}
