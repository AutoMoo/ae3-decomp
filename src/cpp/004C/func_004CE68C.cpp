// std::_Rb_tree<u16, ...>::lower_bound(const key_type &) (GCC 3.2 libstdc++ shape), placeholder names.
typedef unsigned short Key;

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

struct Less { bool operator()(const Key &a, const Key &b) const { return a < b; } };

struct Tree {
    Node *header;
    unsigned int count;
    Less comp;
    Node *_M_root() const { return header->parent; }
};



extern "C" Iter func_004CE68C(Tree *t, const Key &k)
{
    Node *y = t->header;
    Node *x = t->_M_root();

    while (x != 0)
        if (!t->comp(x->value, k))
            y = x, x = x->left;
        else
            x = x->right;

    return Iter(y);
}
