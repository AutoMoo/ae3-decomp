// std::map<std::string, T>::operator[](const key_type &) (GCC 3.2 libstdc++ shape), placeholder names.
// func_0054174C = lower_bound, func_00627E60 = std::string::compare, func_00626FB0 = std::string copy ctor,
// func_005417CC = _Rb_tree::insert_unique(iterator, const value_type &), func_00541FFC = ~pair.
struct Key { int dummy; Key(const Key &o); int compare(const Key &o) const; };
extern "C" int func_00627E60(const Key *a, const Key *b) throw();
extern "C" void func_00626FB0(Key *a, const Key *b) throw();
inline int Key::compare(const Key &o) const { return func_00627E60(this, &o); }
inline bool operator<(const Key &a, const Key &b) { return a.compare(b) < 0; }
inline Key::Key(const Key &o) { func_00626FB0(this, &o); }

struct Value {
    Key first;
    int second;
    Value(const Key &k, const int &v) : first(k), second(v) {}
    ~Value();
};
extern "C" void func_00541FFC(Value *v) throw();
inline Value::~Value() { func_00541FFC(this); }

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
    Iter(Node *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
    Value &operator*() const { return node->value; }
};
inline bool operator==(const Iter &a, const Iter &b) { return a.node == b.node; }

struct Less { bool operator()(const Key &a, const Key &b) const { return a < b; } };

struct Tree {
    Node *header;
    unsigned int count;
    Less comp;
};
extern "C" Iter func_0054174C(Tree *t, const Key &k) throw();
extern "C" Iter func_005417CC(Tree *t, Iter pos, const Value &v) throw();

struct Map {
    Tree t;
    Iter lower_bound(const Key &k) { return func_0054174C(&t, k); }
    Iter end() { return Iter(t.header); }
    Less key_comp() const { return t.comp; }
    Iter insert(Iter pos, const Value &v) { return func_005417CC(&t, pos, v); }
};

extern "C" int &func_00542124(Map *m, const Key &k)
{
    Iter i = m->lower_bound(k);
    if (i == m->end() || m->key_comp()(k, (*i).first))
        i = m->insert(i, Value(k, int()));
    return (*i).second;
}
