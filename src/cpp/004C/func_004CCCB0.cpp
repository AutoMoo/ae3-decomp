// std::_Rb_tree<K,V,...>::_M_insert(x, y, v) (GCC 3.2 libstdc++ shape), placeholder names.
struct Value { unsigned int key; int b; int c; int d; int e; };
extern "C" {
void *malloc(unsigned int n);
void *func_0044E280(unsigned int n);
void func_0049C26C(void *z, void *&root);
}
inline void *operator new(unsigned int, void *p) throw() { return p; }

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
};

struct Tree;
extern "C" Node *func_004CD238(Tree *t, const Value &v);

struct Tree {
    Node *header;
    unsigned int count;
    Node *create_node(const Value &v) { return func_004CD238(this, v); }
    Node *create_node_inl(const Value &v) {
        void *r = malloc(sizeof(Node));
        if (0 == r) r = func_0044E280(sizeof(Node));
        Node *tmp = (Node *)r;
        void *p = &tmp->value;
        if (p) tmp->value = v;
        return tmp;
    }
};

inline bool key_less(unsigned int a, unsigned int b) { return a < b; }

extern "C" Iter func_004CCCB0(Tree *t, Node *x, Node *y, const Value &v)
{
    Node *z;
    if (y == t->header || x != 0 || key_less(v.key, y->value.key)) {
        z = t->create_node_inl(v);
        y->left = z;
        if (y == t->header) {
            t->header->parent = z;
            t->header->right = z;
        } else if (y == t->header->left)
            t->header->left = z;
    } else {
        z = t->create_node(v);
        y->right = z;
        if (y == t->header->right)
            t->header->right = z;
    }
    z->parent = y;
    z->left = 0;
    z->right = 0;
    func_0049C26C(z, (void *&)t->header->parent);
    ++t->count;
    return Iter(z);
}
