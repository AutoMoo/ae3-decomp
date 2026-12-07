#include "common.h"

struct Alloc { char pad; } __attribute__((aligned(16)));
struct String { char *p; };
struct Sub { s32 a[3]; };
struct Obj { String s; Sub sub; s32 f10; };

extern "C" {
extern char D_006CE1A0[];
void *func_0041B800(s32 size) throw();
void func_00627128(String *s, const char *str, Alloc *a) throw();
void func_004A03F8(Sub *s, Alloc *a) throw();
void func_004A0408(Alloc *a) throw();
}

extern "C" void func_0016EE20(Obj **out)
{
    Obj *o = (Obj *)func_0041B800(0x14);
    Alloc a;
    func_00627128(&o->s, D_006CE1A0, &a);
    Alloc b;
    func_004A03F8(&o->sub, &b);
    func_004A0408(&b);
    *out = o;
    o->f10 = 0;
}
