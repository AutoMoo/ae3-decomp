#include "common.h"

struct Alloc { Alloc() throw() {} ~Alloc() throw(); } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; char *refcopy() { ref++; return (char *)(this + 1); } };
struct String { char *p; };

extern "C" {
extern char D_006B4090[];
extern Rep D_00772900;
void *func_003705AC(void) throw();
void func_001EF084(void *self, void *p) throw();
void func_00626C70(Alloc *a) throw();
}
inline Alloc::~Alloc() throw() { func_00626C70(this); }

static inline void init_string(String *s)
{
    Alloc a;
    s->p = D_00772900.refcopy();
}

struct Obj {
    void *vt;
    u8 pad4[0x10];
    s32 f14;
    s32 f18;
    String s1C;
    String s20;
    s32 f24;
    s32 f28;
    u8 f2C;
};

extern "C" void func_005B6888(Obj *self)
{
    func_001EF084(self, func_003705AC());
    self->vt = D_006B4090;
    init_string(&self->s1C);
    init_string(&self->s20);
    self->f24 = 0;
    self->f2C = 0;
    self->f28 = 0;
    self->f14 = 0;
    self->f18 = 0;
}
