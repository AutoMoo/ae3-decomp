#include "common.h"
typedef unsigned int size_t;
typedef unsigned short Key;

extern "C" void *func_0041B800(size_t) throw();

struct Node;

struct Iter {
    Node *node;
    Iter() {}
    Iter(Node *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.node == b.node; }

struct Less {};

struct Tree {
    Node *header;
    unsigned int count;
    Less comp;
};

struct Entry {
    s32 w[6];
    static void *operator new(size_t n) { return func_0041B800(n); }
};

extern "C" Iter func_004CE618(Tree *t, const Key &k) throw();
extern "C" Entry *&func_004CEBD4(Tree *t, const Key &k) throw();

struct Map {
    Tree t;
    Iter find(const Key &k) { return func_004CE618(&t, k); }
    Iter end() { return Iter(t.header); }
    Entry *&operator[](const Key &k) { return func_004CEBD4(&t, k); }
};

struct Holder {
    Tree m1;
    Tree m2;
    Map m3;
};

extern Holder *D_0063F974;

extern "C" void func_001ED900(int id, const Entry &e)
{
    Key key = id;
    if (D_0063F974->m3.find(key) == D_0063F974->m3.end()) {
        Entry *p = new Entry(e);
        D_0063F974->m3[key] = p;
    }
}
