// std::map<u16, T>::find(const key &) (GCC 3.2 _Rb_tree), placeholder names.
typedef unsigned short Key;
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
    bool operator==(const Iter &o) const { return node == o.node; }
};

struct Tree {
    Node *header;
    unsigned int count;
    Less comp;
    Iter end() { return Iter(header); }
};



extern "C" Iter func_004CE618(Tree *t, const Key &k)
{
    Node *y = t->header;
    Node *x = t->header->parent;
    while (x != 0) {
        if (!t->comp(x->value, k)) {
            y = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    Iter j = Iter(y);
    return (j == t->end() || t->comp(k, j.node->value)) ? t->end() : j;
}
