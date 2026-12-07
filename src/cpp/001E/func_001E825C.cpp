// func_001E825C: stores a3 in D_0063F910, then walks the node path D_006DBA60 / D_006DBA70 / name from the root
// (func_001EEE34). If no node of that name exists yet, a new 0x18-byte object (func_001E7F4C) is created for it and
// added under D_006DBA60 / D_006DBA70 with func_001EF4CC.
#include "common.h"

extern "C" {
extern s32 D_0063F910;
extern char D_006DBA60[];
extern char D_006DBA70[];
s32 func_001EEE34(void) throw();
s32 func_003704E8(s32) throw();
s32 func_001EF82C(s32, const char *) throw();
s32 func_001EFA28(s32, const char *) throw();
s32 func_0037052C(s32) throw();
void *func_0041B800(s32) throw();
void func_001E7F4C(void *, s32, s32, const char *) throw();
s32 func_001EF4CC(s32, void *) throw();
}

// Node handle with a (empty) user destructor: its pending cleanup keeps the last call a jal, like retail.
struct Ref {
    s32 v;
    Ref(s32 x) : v(x) {}
    ~Ref() {}
};

struct Obj {
    s32 pad[6];
    static void *operator new(unsigned int n) { return func_0041B800(n); }
    Obj(s32 a, s32 b, const char *c) throw() { func_001E7F4C(this, a, b, c); }
};

extern "C" void func_001E825C(s32 a0, s32 a1, const char *name, s32 a3)
{
    D_0063F910 = a3;
    if ((u8)func_0037052C(func_001EFA28(func_003704E8(func_001EF82C(func_003704E8(func_001EF82C(func_003704E8(func_001EEE34()), D_006DBA60)), D_006DBA70)), name))) {
        return;
    }
    Ref r(func_001EF82C(func_003704E8(func_001EF82C(func_003704E8(func_001EEE34()), D_006DBA60)), D_006DBA70));
    Obj *obj = new Obj(a0, a1, name);
    func_001EF4CC(func_003704E8(r.v), obj);
}
