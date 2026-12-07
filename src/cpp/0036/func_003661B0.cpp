// Fills the global vector<string> D_00698178 with four C strings (GCC 3.2 libstdc++ shape): the first push_back is
// inlined, the other three call the out-of-line vector<string>::push_back (func_004C5A28).
// func_00627128 = string(const char *, const allocator &), func_00626FB0 = string copy ctor,
// func_0049FEAC = vector<string>::_M_insert_aux, func_00626D48 = _Rep::_M_dispose, func_00626C70 = ~allocator,
// func_00626C68 = ~_Alloc_hider. Each string is declared at function scope (four distinct stack slots, as in
// retail) and its constructor allocator lives in a block that also covers the destroy, so the two allocator
// temporaries alternate between two slots like retail.
struct Alloc { Alloc() throw() {} char pad; } __attribute__((aligned(16)));
struct Rep { int length; int capacity; int refcount; };
struct Str { char *p; };
struct String { char *p; } __attribute__((aligned(16)));
struct Vec { Str *start; Str *finish; Str *eos; };
extern "C" {
void func_00627128(String *s, const char *str, const Alloc *a) throw();
void func_00626FB0(Str *d, const String *s) throw();
void func_0049FEAC(Vec *vec, Str *pos, const String *s) throw();
void func_004C5A28(Vec *vec, const String *s) throw();
void func_00626D48(Rep *r, const Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_00626C68(String *s) throw();
extern Vec D_00698178;
extern const char D_00714AB8[];
extern const char D_00714AC8[];
extern const char D_00714AD8[];
extern const char D_00714AE0[];
}

static inline void destroy(String *s)
{
    Alloc a;
    func_00626D48((Rep *)s->p - 1, &a);
    func_00626C70(&a);
    func_00626C68(s);
}

extern "C" void func_003661B0(void)
{
    String s0;
    {
        Alloc a;
        func_00627128(&s0, D_00714AB8, &a);
        if (D_00698178.finish != D_00698178.eos) {
            if (D_00698178.finish) func_00626FB0(D_00698178.finish, &s0);
            ++D_00698178.finish;
        } else {
            func_0049FEAC(&D_00698178, D_00698178.finish, &s0);
        }
        destroy(&s0);
    }
    String s1;
    {
        Alloc a;
        func_00627128(&s1, D_00714AC8, &a);
        func_004C5A28(&D_00698178, &s1);
        destroy(&s1);
    }
    String s2;
    {
        Alloc a;
        func_00627128(&s2, D_00714AD8, &a);
        func_004C5A28(&D_00698178, &s2);
        destroy(&s2);
    }
    String s3;
    {
        Alloc a;
        func_00627128(&s3, D_00714AE0, &a);
        func_004C5A28(&D_00698178, &s3);
        destroy(&s3);
    }
}
