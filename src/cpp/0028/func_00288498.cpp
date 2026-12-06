// func_00288498: create slot i of the table D_00650BB0 (34 entries) unless it is already used:
// new (0xAC bytes) object constructed by func_0051FD98(this, i, a, b); returns whether it was created
#include "common.h"
typedef unsigned int size_t;

extern "C" {
extern void *func_0041B800(size_t) throw();
extern bool func_0028843C(s32 i) throw();
extern void func_0051FD98(void *self, s32 i, s32 a, s32 b) throw();
}

struct Obj00288498 {
    u8 pad[0xAC];
    static void *operator new(size_t n) { return func_0041B800(n); }
    Obj00288498(s32 i, s32 a, s32 b) { func_0051FD98(this, i, a, b); }
};

extern "C" {
extern Obj00288498 *D_00650BB0[];

bool func_00288498(s32 i, s32 a, s32 b) {
    if (func_0028843C(i)) return false;
    Obj00288498 *p = new Obj00288498(i, a, b);
    if (p != 0) {
        D_00650BB0[i] = p;
        return true;
    }
    return false;
}
}
