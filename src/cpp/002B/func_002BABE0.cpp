// Registers every name of the table read by func_002BB0D0 (count) / func_002BB0F4 (i-th name) in the
// std::map<std::string, void *> at self+0x40: map[string(name)] = name (GCC 3.2 libstdc++ operator[] shape).
// func_0054174C = _Rb_tree::lower_bound, func_005417CC = _Rb_tree::insert_unique(iterator, const value_type &),
// func_005421F0 = out-of-line iterator copy, func_00541FFC = pair<const string, void *> destructor,
// func_00627E60 = string::compare, func_00626FB0 = string copy constructor.
// The mapped type is a void * (not const char *): its store may then be scheduled after the key string load.
#include "common.h"

struct Alloc { Alloc() {} char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct Str;
extern "C" void func_00627128(Str *s, const char *str, const Alloc *a) throw();
extern "C" void func_00626FB0(Str *s, const Str *o) throw();
extern "C" void func_00626D48(Rep *r, Alloc *a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(Str *s) throw();
extern "C" int func_00627E60(const Str *a, const Str *b) throw();

struct Str {
    char *p;
    Str(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, &a); }

    ~Str()
    {
        Alloc a;
        func_00626D48((Rep *)p - 1, &a);
        func_00626C70(&a);
        func_00626C68(this);
    }
} __attribute__((aligned(16)));
struct KStr {
    char *p;
    KStr(const Str &o) { func_00626FB0((Str *)this, &o); }
};
inline bool operator<(const Str &a, const KStr &b) { return func_00627E60(&a, (const Str *)&b) < 0; }

struct Value;
extern "C" void func_00541FFC(Value *v) throw();
struct Value {
    const KStr first;
    void *second;
    Value(const Str &a, void *const &b) : first(a), second(b) {}
    ~Value() { func_00541FFC(this); }
};

struct Node {
    int color;
    Node *parent;
    Node *left;
    Node *right;
    Value value;
};

struct OutOfLine {};
struct Iter;
extern "C" void func_005421F0(Iter *self, const Iter *o) throw();

struct Iter {
    Node *node;
    Iter() {}
    Iter(Node *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
    Iter(const Iter &o, OutOfLine) { func_005421F0(this, &o); }
    Value &operator*() const { return node->value; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.node == b.node; }

struct Less { bool operator()(const Str &a, const KStr &b) const { return a < b; } };

struct Tree {
    Node *header;
    unsigned int count;
    Less comp;
};
extern "C" {
Iter func_0054174C(Tree *t, const Str &k) throw();
Iter func_005417CC(Tree *t, Iter pos, const Value &v) throw();
}

struct Map {
    Tree t;
    Iter lower_bound(const Str &k) { return func_0054174C(&t, k); }
    Iter end() { return Iter(t.header); }
    Less key_comp() const { return t.comp; }
    Iter insert(Iter pos, const Value &v) { return func_005417CC(&t, Iter(pos, OutOfLine()), v); }
    void *&operator[](const Str &k)
    {
        Iter i = lower_bound(k);
        if (i == end() || key_comp()(k, (*i).first))
            i = insert(i, Value(k, (void *)0));
        return (*i).second;
    }
};

struct Owner {
    u8 pad[0x40];
    Map names;
};

extern "C" {
s32 func_002BB0D0(void) throw();
const char *func_002BB0F4(s32 i) throw();
}

extern "C" void func_002BABE0(Owner *self)
{
    s32 i;

    for (i = 0; i < func_002BB0D0(); i++) {
        const char *name = func_002BB0F4(i);
        Str key(name);
        self->names[key] = (void *)name;
    }
}
