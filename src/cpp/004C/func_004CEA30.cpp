#include "common.h"

struct NodeBase {
    int color;
    NodeBase *parent;
    NodeBase *left;
    NodeBase *right;
};
struct Node : NodeBase {
    int first;
    void *second;
};
extern "C" {
void func_0049C150(void *it);
s32 func_0041A3B0(void *p);
s32 func_004CEB7C(void *tree);
s32 func_004CEB44(void *tree);
s32 func_004CC48C(void *self);
s32 func_004CC474(void *self);
}

struct IterBase {
    NodeBase *_M_node;
    void _M_increment() { func_0049C150(this); }
};
struct Iter : IterBase {
    Iter() {}
    Iter(Node *n) { _M_node = n; }
    Iter(const Iter &o) { _M_node = o._M_node; }
    Iter &operator++() { _M_increment(); return *this; }
    Node *operator->() const { return (Node *)_M_node; }
};
inline bool operator!=(const IterBase &a, const IterBase &b) { return a._M_node != b._M_node; }

struct Tree {
    Node *header;
    s32 node_count;
    s32 key_compare;
    Iter begin() { return (Node *)header->left; }
    Iter end() { return header; }
};

struct Obj004CEA30 {
    u8 pad0[0xC];
    Tree a;          /* 0x0C */
    Tree b;          /* 0x18 */
};

extern "C" void func_004CEA30(Obj004CEA30 *p)
{
    Iter it;

    for (it = p->a.begin(); it != p->a.end(); ++it) {
        func_0041A3B0(it->second);
    }
    for (it = p->b.begin(); it != p->b.end(); ++it) {
        func_0041A3B0(it->second);
    }
    func_004CEB7C(&p->b);
    func_004CEB44(&p->b);
    func_004CEB7C(&p->a);
    func_004CEB44(&p->a);
    func_004CC48C(p);
    func_004CC474(p);
}
