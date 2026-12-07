// Sets the float stored under a converted u16 key in the std::map<u16, float> at D_0063F974 through
// map::operator[], but only when find() does not see the key yet (GCC 3.2 libstdc++ shape, placeholder names).
// func_001ED458 converts the key, func_004C9FAC = _Rb_tree::find, func_004C9E10 = _Rb_tree::lower_bound,
// func_004C9E54 = _Rb_tree::insert_unique(iterator, const value_type &). Inside operator[] the iterator's
// constructors are out of line: func_004CEC90 = iterator(_Link_type) (end()), func_004CBEAC = iterator copy
// (the position handed on to insert_unique).
#include "common.h"
typedef unsigned short Key;

extern "C" Key func_001ED458(Key k);

struct Value {
    const Key first;
    float second;
    Value(const Key &a, const float &b) : first(a), second(b) {}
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
extern "C" {
void func_004CEC90(Iter *self, Node *n) throw();
void func_004CBEAC(Iter *self, const Iter *o) throw();
}

struct Iter {
    Node *node;
    Iter() {}
    Iter(Node *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
    Iter(Node *n, OutOfLine) { func_004CEC90(this, n); }
    Iter(const Iter &o, OutOfLine) { func_004CBEAC(this, &o); }
    Value &operator*() const { return node->value; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.node == b.node; }

struct Less { bool operator()(const Key &a, const Key &b) const { return a < b; } };

struct Tree {
    Node *header;
    unsigned int count;
    Less comp;
};
extern "C" {
Iter func_004C9FAC(Tree *t, const Key &k) throw();
Iter func_004C9E10(Tree *t, const Key &k) throw();
Iter func_004C9E54(Tree *t, Iter pos, const Value &v) throw();
}

struct Map {
    Tree t;
    Iter find(const Key &k) { return func_004C9FAC(&t, k); }
    Iter lower_bound(const Key &k) { return func_004C9E10(&t, k); }
    Iter end() { return Iter(t.header); }
    Less key_comp() const { return t.comp; }
    Iter insert(Iter pos, const Value &v) { return func_004C9E54(&t, Iter(pos, OutOfLine()), v); }
    float &operator[](const Key &k) {
        Iter i = lower_bound(k);
        if (i == Iter(t.header, OutOfLine()) || key_comp()(k, (*i).first))
            i = insert(i, Value(k, float()));
        return (*i).second;
    }
};

extern Map *D_0063F974;

extern "C" void func_001ED660(Key key, float val)
{
    key = func_001ED458(key);
    if (D_0063F974->find(key) == D_0063F974->end())
        (*D_0063F974)[key] = val;
}
