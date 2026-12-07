#include "common.h"
typedef int v4si __attribute__((vector_size(16)));

typedef short v8hi __attribute__((vector_size(16)));

static inline bool Eq128(u128 a, u128 b)
{
    v4si t = __builtin_mips5900_pceqw((v4si)a, (v4si)b);
    v8hi p = __builtin_mips5900_ppach((v8hi)(__int128_t)0, (v8hi)t);
    __int128_t w = (__int128_t)p;
    u64 lo = w;
    s32 r;
    u64 n = ~lo;
    __asm__("sltiu %0,%1,1" : "=r"(r) : "r"(n));
    return r;
}

struct Name {
    u128 a, b;
    Name() {}
    Name(const Name &o) { a = o.a; b = o.b; }
    bool operator==(const Name &o) const { return Eq128(a, o.a) && Eq128(b, o.b); }
};

struct Inner {
    u8 pad[0x40];
    Name f40;
    u8 f60;
    bool Is(const Name &n) const { return Eq128(n.a, f40.a) && Eq128(n.b, f40.b); }
    bool IsNot(const Name &n) const { return !Is(n); }
};
struct Self { Inner *p; };

extern "C" {
extern Name D_00714D00;
extern Name D_00714D20;
extern Name D_00714D40;
extern Name D_00714D60;
void *func_002716BC(void) throw();
Name func_003714A0(void *x, Name n) throw();
s32 func_003F98D8(s32) throw();
s32 func_003C6DA0(s32) throw();
}

extern "C" void func_003676F8(Self *self)
{
    Name r = func_003714A0(func_002716BC(), D_00714D00);
    if (self->p->IsNot(r)) {
        Name a; a = D_00714D20;
        if (r == a) {
            self->p->f60 = 0;
            func_003F98D8(2);
            func_003C6DA0(0);
        } else {
            Name b; b = D_00714D40;
            if (r == b) {
                self->p->f60 = 1;
                func_003F98D8(1);
                func_003C6DA0(0);
            } else {
                Name c; c = D_00714D60;
                if (r == c) {
                    self->p->f60 = 0;
                    func_003F98D8(2);
                    func_003C6DA0(1);
                }
            }
        }
        self->p->f40 = r;
    }
}
