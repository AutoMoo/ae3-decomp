// func_0023F4E8: looks up a named entry; when it is missing, allocates a 0x40-byte entry for it, registers it in
// the owner's table and, if it is not ready yet, parses the given buffer with an XML reader (B_0036C308 subclass,
// vtable at 0x006AEB58). Placeholder names.
#include "common.h"

struct Name { u128 a, b; };
struct Entry {
    Name name;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
};
struct Owner { void *table; };

extern "C" {
s32 func_0023F5EC(Owner *o, Name *n, void *buf, s32 size) throw();
Entry *func_0023F2C0(s32 size) throw();
void func_004FD590(s32 *p, s32 v) throw();
s32 func_004FDAF8(void *table, Name *n, Entry *e) throw();
s32 func_0023F33C(Entry *e) throw();
}

struct B_0036C308 {
    B_0036C308();
    virtual void key();
    virtual ~B_0036C308();
    s32 f4;
};
extern "C" s32 func_0036C3B4(B_0036C308 *self, void *buf, s32 size, s32 mode) throw();

struct C_006AEB58 : B_0036C308 {
    C_006AEB58(Entry *e) : entry(e)
    {
        b0 = 0;
        b1 = 0;
    }
    virtual void key();
    virtual ~C_006AEB58() {}
    Entry *entry;
    u8 b0;
    u8 b1;
    u8 pad[0x202];
};

extern "C" s32 func_0023F4E8(Owner *o, Name *n, void *buf, s32 size)
{
    s32 r = func_0023F5EC(o, n, buf, size);
    if (r < 0) {
        Entry *e = func_0023F2C0(0x40);
        e->name = *n;
        e->f20 = (s32)buf;
        e->f28 = 0;
        e->f2C = 0;
        e->f30 = 0;
        func_004FD590(&e->f24, 1);
        r = func_004FDAF8(o->table, n, e);
        if (func_0023F33C(e) == 0) {
            C_006AEB58 obj(e);
            func_0036C3B4(&obj, buf, size, 1);
        }
    }
    return r;
}
