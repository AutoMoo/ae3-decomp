#include "common.h"

inline void *operator new(unsigned int, void *p) { return p; }

typedef unsigned int size_t;
extern "C" size_t strlen(const char *);

struct Alloc { Alloc() throw() {} Alloc(const Alloc &) throw() {} ~Alloc() throw(); };
extern "C" void func_00626C70(Alloc *a) throw();
inline Alloc::~Alloc() throw() { func_00626C70(this); }

struct Rep {
    s32 len, cap, ref;
    char *refdata() { return (char *)(this + 1); }
    char *refcopy() { ref++; return refdata(); }
};
extern "C" Rep D_00772900;

struct Hider {
    char *p;
    Hider(char *d, const Alloc &a);
};
extern "C" void func_00626F38(Hider *h, char *d, const Alloc &a) throw();
inline Hider::Hider(char *d, const Alloc &a) { func_00626F38(this, d, a); }
struct Str;
extern "C" Str *func_00627248(Str *a, const char *s, size_t n) throw();
struct Str {
    Hider h;
    Str() : h(D_00772900.refcopy(), Alloc()) {}
    Str &operator=(const char *s) { func_00627248(this, s, strlen(s)); return *this; }
};

struct List {
    s32 p, n, m;
    List();
};
extern "C" void func_004CC1A0(List *l) throw();
inline List::List() { func_004CC1A0(this); }

struct Node {
    void *a;
    void *b;
    Str s;
    s32 c;
    List l;
    u8 flag;
    Node() : c(0) {}
};

struct Obj {
    void *vt;
    s32 pad[4];
    void *node;
};

extern "C" {
extern char D_006AD5A8[];
s32 func_003705AC(void);
void func_001EF084(void *self, s32 a);
void *func_0041B800(size_t size);
void func_001E7D10(Obj *self);
}

extern "C" void func_001E7F4C(Obj *self, void *a, void *b, const char *name)
{
    Node *p;

    func_001EF084(self, func_003705AC());
    self->vt = D_006AD5A8;
    p = new (func_0041B800(sizeof(Node))) Node;
    p->b = b;
    p->a = a;
    self->node = p;
    p->flag = 0;
    p->s = name;
    func_001E7D10(self);
}
