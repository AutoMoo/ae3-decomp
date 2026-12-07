struct Alloc { char pad; } __attribute__((aligned(16)));
struct Rep { int length; int capacity; int refcount; };
struct String { char *p; } __attribute__((aligned(16)));
extern "C" {
extern char D_006DC440[];
void func_00627128(String *s, const char *str, Alloc *a);
void func_00626D48(Rep *r, Alloc *a);
void func_00626C70(Alloc *a);
void func_00626C68(String *s);
int func_00370560(void *h, const char *name);
void *func_003704E8(void *h);
int func_003705AC();
int func_001EF938(void *self, String *s);
}
static inline void destroy(String *s, Alloc *a)
{
    func_00626D48((Rep *)s->p - 1, a);
    func_00626C70(a);
    func_00626C68(s);
}
struct Obj { char pad[0x10]; void *unk10; };

extern "C" int func_001EF898(Obj *self, const char *str)
{
    void *h = self->unk10;
    func_00370560(h, D_006DC440);
    String s;
    Alloc a;
    func_00627128(&s, str, &a);
    int r = func_001EF938(func_003704E8(h), &s) == func_003705AC();
    destroy(&s, &a);
    return r;
}
