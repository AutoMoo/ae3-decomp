// std::map<std::string, T>::insert_unique(iterator hint, const value_type &v) (GCC 3.2 _Rb_tree), placeholder names.
// func_00627E60 = std::string::compare, func_0049C1E4 = _Rb_tree_base_iterator::_M_decrement,
// func_004CA7B0 = insert_unique(const value_type &), func_004CA6A4 = _M_insert(x, y, v).
// The flag assignment inside the condition keeps the && result in a QImode temp (retail andi 0xff test).
struct Key { int dummy; int compare(const Key &o) const; };
extern "C" int func_00627E60(const Key *a, const Key *b);
inline int Key::compare(const Key &o) const { return func_00627E60(this, &o); }
inline bool operator<(const Key &a, const Key &b) { return a.compare(b) < 0; }

struct Less { bool operator()(const Key &a, const Key &b) const { return a < b; } };

struct Node {
    int color;
    Node *parent;
    Node *left;
    Node *right;
    Key value;
};

struct Iter {
    Node *node;
    Iter() {}
    Iter(Node *n) { node = n; }
    Iter(const Iter &o) { node = o.node; }
};

struct Pair {
    Iter first;
    bool second;
};

extern "C" void func_0049C1E4(Iter *it);

struct Tree {
    Node *header;
    unsigned int count;
    Less comp;
};
extern "C" Pair func_004CA7B0(Tree *t, const Key &v);
extern "C" Iter func_004CA6A4(Tree *t, Node *x, Node *y, const Key &v);
extern "C" Iter func_005B414C(Tree *t, Node *x, Node *y, const Key &v);
extern "C" Pair func_005B4258(Tree *t, const Key &v);


extern "C" Iter func_005B3E24(Tree *t, Iter pos, const Key &v)
{
    if (pos.node == t->header->left) {
        if (t->count > 0 && t->comp(v, pos.node->value))
            return func_005B414C(t, pos.node, pos.node, v);
        else
            return func_005B4258(t, v).first;
    } else if (pos.node == t->header) {
        if (t->comp(t->header->right->value, v))
            return func_005B414C(t, 0, t->header->right, v);
        else
            return func_005B4258(t, v).first;
    } else {
        Iter before = pos;
        func_0049C1E4(&before);
        bool ok; if ((ok = (t->comp(before.node->value, v) && t->comp(v, pos.node->value)))) {
            if (before.node->right == 0)
                return func_005B414C(t, 0, before.node, v);
            else
                return func_005B414C(t, pos.node, pos.node, v);
        } else
            return func_005B4258(t, v).first;
    }
}
