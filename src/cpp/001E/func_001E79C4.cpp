// func_001E79C4: registers every entry of the object's table in its std::map<std::string, Entry *> by name
// (map[std::string(e->name)] = e), then walks the entry's sub-records with empty counting loops (compiled-out
// debug code). The map's iterator constructors (from a node, and the copy) are out-of-line calls here
// (func_004CC0C0, func_004CC194); func_004CA1C0 = lower_bound, func_004CA240 = insert_unique(hint, v),
// func_004CC070 = ~pair, func_00627E60 = std::string::compare, func_00626FB0 = std::string copy ctor.
// The copy into map::insert's by-value parameter is still inline (bitwise) in retail; only the copy for
// insert_unique's argument goes out of line, hence the tagged Iter(const Iter &, int).
#include "common.h"

struct Alloc { Alloc() {} char pad; } __attribute__((aligned(16)));
struct Rep { s32 len, cap, ref; };
struct Key;
struct Node;
struct Iter;

extern "C" {
void func_00627128(Key *s, const char *str, const Alloc *a) throw();
void func_00626D48(Rep *r, Alloc *a) throw();
void func_00626C70(Alloc *a) throw();
void func_00626C68(Key *s) throw();
int func_00627E60(const Key *a, const Key *b) throw();
void func_00626FB0(Key *a, const Key *b) throw();
void func_004CC0C0(Iter *it, Node *n) throw();
void func_004CC194(Iter *it, const Iter *o) throw();
}

struct Key {
    char *p;
    Key() {}
    Key(const Key &o) { func_00626FB0(this, &o); }
    int compare(const Key &o) const { return func_00627E60(this, &o); }
};
struct String : Key {
    String(const char *s, const Alloc &a = Alloc()) { func_00627128(this, s, &a); }
    ~String()
    {
        Alloc a;
        func_00626D48((Rep *)p - 1, &a);
        func_00626C70(&a);
        func_00626C68(this);
    }
} __attribute__((aligned(16)));
inline bool operator<(const Key &a, const Key &b) { return a.compare(b) < 0; }

struct Entry;

struct Value {
    Key first;
    Entry *second;
    Value(const Key &k, Entry *const &v) : first(k), second(v) {}
    ~Value();
};
extern "C" void func_004CC070(Value *v) throw();
inline Value::~Value() { func_004CC070(this); }

struct Node {
    int color;
    Node *parent;
    Node *left;
    Node *right;
    Value value;
};

struct Iter {
    Node *node;
    Iter() {}
    Iter(Node *n) { func_004CC0C0(this, n); }
    Iter(const Iter &o) { node = o.node; }
    Iter(const Iter &o, int) { func_004CC194(this, &o); }
    Value &operator*() const { return node->value; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.node == b.node; }

struct Less { bool operator()(const Key &a, const Key &b) const { return a < b; } };

struct Tree {
    Node *header;
    unsigned int count;
    Less comp;
};
extern "C" Iter func_004CA1C0(Tree *t, const Key &k) throw();
extern "C" Iter func_004CA240(Tree *t, Iter pos, const Value &v) throw();

struct Map {
    Tree t;
    Iter lower_bound(const Key &k) { return func_004CA1C0(&t, k); }
    Iter end() { return Iter(t.header); }
    Less key_comp() const { return t.comp; }
    Iter insert(Iter pos, const Value &v) { return func_004CA240(&t, Iter(pos, 0), v); }
    Entry *&operator[](const Key &k)
    {
        Iter i = lower_bound(k);
        if (i == end() || key_comp()(k, (*i).first))
            i = insert(i, Value(k, (Entry *)0));
        return (*i).second;
    }
};

struct Entry {
    char name[0x20];
    u32 count;
    u32 offset;
};

struct Sub {
    u32 n;
    u32 pad;
};

struct Hdr {
    s32 f0;
    u32 count;
    s32 f8;
    Entry *entries;
    s32 f10;
    u8 *data;
};

struct Obj {
    char pad[0xC];
    Hdr *hdr;
    Map map;
};

struct Self {
    char pad[0x14];
    Obj *obj;
};

extern "C" void func_001E79C4(Self *self)
{
    u32 i;
    Entry *e = self->obj->hdr->entries;
    for (i = 0; i < self->obj->hdr->count; i++, e++) {
        Sub *s = (Sub *)(self->obj->hdr->data + e->offset);
        self->obj->map[String(e->name)] = e;
        for (u32 j = 0; j < e->count; j++, s++) {
            for (u32 k = 0; k < s->n; k++) {
            }
        }
    }
}
