// func_001E98D0: one-time fill of a global std::vector<std::string> with six names
// (GCC 3.2 libstdc++ shape; the first push_back is inlined, the rest call func_004C5A28).
#include "common.h"

struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct Str { char *p; };
struct String { char *p; } __attribute__((aligned(16)));
struct Vec { Str *start; Str *finish; Str *eos; };

extern "C" {
void func_00627128(String *s, const char *str, Alloc *a) throw();
void func_00626FB0(Str *d, const String *s) throw();
void func_0049FEAC(Vec *v, Str *pos, const String *s) throw();
void func_004C5A28(Vec *v, const String *s) throw();
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_00626C68(String *s) throw();
extern u8 D_0063F93C;
extern Vec D_0073A0A8;
extern char D_006DBC68[];
extern char D_006DBC78[];
extern char D_006DBC88[];
extern char D_006DBC98[];
extern char D_006DBCA8[];
extern char D_006DBCB8[];
extern char D_006DBCD0[];
}

static inline void destroy(String *s)
{
    Alloc a;
    func_00626D48((Rep *)s->p - 1, &a);
    func_00626C70(&a);
    func_00626C68(s);
}

static inline void push(const char *str)
{
    String s;
    Alloc a;
    func_00627128(&s, str, &a);
    func_004C5A28(&D_0073A0A8, &s);
    destroy(&s);
}

extern "C" void func_001E98D0(void)
{
    if (D_0063F93C == 0) {
        {
            String s;
            Alloc a;
            func_00627128(&s, D_006DBC68, &a);
            Vec *v = &D_0073A0A8;
            if (v->finish != v->eos) {
                if (v->finish) func_00626FB0(v->finish, &s);
                ++v->finish;
            } else {
                func_0049FEAC(v, v->finish, &s);
            }
            destroy(&s);
        }
        push(D_006DBC78);
        push(D_006DBC88);
        push(D_006DBC98);
        push(D_006DBCA8);
        push(D_006DBCB8);
        push(D_006DBCD0);
        D_0063F93C = 1;
    }
}
