// func_002BB1D0: f32 sibling of func_002BB2B0: looks name up in the D_007406DC map and reads the f32 at
// self + info->offset unless func_002BB194 rejects it; otherwise returns def. Written with the sibling's three
// returns: the f32 results share $f20, so the three string-destructor tails are cross-jumped into one as in retail.
#include "common.h"

struct Alloc { Alloc() {} char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct Str;
extern "C" void func_00627128(Str *s, const char *str, const Alloc *a) throw();
extern "C" void func_00626D48(Rep *r, Alloc *a) throw();
extern "C" void func_00626C70(Alloc *a) throw();
extern "C" void func_00626C68(Str *s) throw();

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

struct Info { s32 a, b, offset; };

struct Node;
struct Iter {
    Node *node;
    Iter() {}
    Iter(Node *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.node == b.node; }
inline bool operator!=(const Iter &a, const Iter &b) { return a.node != b.node; }

struct Tree;
extern "C" Iter func_005419EC(Tree *t, const Str &k) throw();
struct Tree {
    Node *header;
    Iter find(const Str &k) { return func_005419EC(this, k); }
    Iter end() { return Iter(header); }
};
struct Map;
extern "C" Info *&func_0054204C(Map *m, const Str &k) throw();
struct Map {
    Tree t;
    Iter find(const Str &k) { return t.find(k); }
    Iter end() { return t.end(); }
    Info *&operator[](const Str &k) { return func_0054204C(this, k); }
};

extern "C" Map D_007406DC;
extern "C" s32 func_002BB194(s32 *p) throw();

extern "C" f32 func_002BB1D0(u8 *self, const char *name, f32 def)
{
    Iter it;
    Str s(name);
    it = D_007406DC.find(s);
    if (it != D_007406DC.end()) {
        f32 *p = (f32 *)(self + D_007406DC[s]->offset);
        if (func_002BB194((s32 *)p))
            return def;
        return *p;
    }
    return def;
}
