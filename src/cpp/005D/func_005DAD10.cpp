#include "common.h"

extern "C" char D_006B5060[];
extern "C" s32 func_00378D08(void *) throw();
extern "C" s32 func_00378190(void *);

struct M { u8 pad[4]; ~M() { func_00378D08(this); } };
struct B { u8 pad[0x44]; ~B() { func_00378190(this); } };
struct C : B { M m; ~C() { *(void **)this = D_006B5060; } };

extern "C" void func_005DAD10(C *self) {
    self->~C();
}
