#include "common.h"

struct Rep { u32 len, cap; s32 ref; };
struct Str {
    char *p;
    Rep *rep() const { return &((Rep *)p)[-1]; }
    u32 size() const { return rep()->len; }
    void clear();
};
extern "C" void func_00626D78(Str *s, u32 pos, u32 n1, u32 n2) throw();
extern "C" Str *func_00627550(Str *s, const Str &o) throw();
inline void Str::clear() { func_00626D78(this, 0, size(), 0); }

struct Obj;
struct ObjVt { void (*f0)(Obj *, Str *); };
struct Obj {
    ObjVt *vt;
    Str s4;
    void *v[3];
    Str s14;
    Str s18;
};

struct Mgr { s32 f0; s32 f4; };
extern "C" Mgr *D_00697D28;
extern "C" void func_003581A4(Obj *self, const Str &arg) throw();
extern "C" const Str &func_00359208(void) throw();
extern "C" s32 func_003592F4(void) throw();
extern "C" s32 func_00359470(s32 a, Str *s) throw();

extern "C" void func_00358570(Obj *self, const Str &arg)
{
    self->s18.clear();
    func_003581A4(self, arg);
    self->vt->f0(self, &self->s4);
    func_00627550(&self->s18, func_00359208());
    func_003592F4();
    func_00359470(D_00697D28->f4, &self->s18);
    self->s18.clear();
}
