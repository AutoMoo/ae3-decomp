struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { int length; int capacity; int refcount; };
struct String { char *p; } __attribute__((aligned(16)));
extern "C" {
void func_004CDD48(String *s, void *a, void *b, Alloc *al);
void func_00626D48(Rep *r, Alloc *a);
void func_00626C70(Alloc *a);
void func_00626C68(String *s);
int func_004CDD80(void *a0, void *a1, void *a2, char *begin, char *end);
}
static inline void destroy(String *s, Alloc *a)
{
    func_00626D48((Rep *)s->p - 1, a);
    func_00626C70(a);
    func_00626C68(s);
}

extern "C" int func_004CDAAC(void *a0, void *a1, void *a2, void *a3, void *t0)
{
    String s;
    Alloc a;
    func_004CDD48(&s, a3, t0, &a);
    int r = func_004CDD80(a0, a1, a2, s.p, s.p + ((Rep *)s.p - 1)->length);
    destroy(&s, &a);
    return r;
}
