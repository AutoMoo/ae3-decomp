// GCC 3.2 libstdc++ _Rb_tree_rotate_right(_Rb_tree_node_base *__x, _Rb_tree_node_base *&__root)
#include "common.h"

typedef struct RbNode {
    s32 color;
    struct RbNode *parent;
    struct RbNode *left;
    struct RbNode *right;
} RbNode;

void func_0049C3FC(RbNode *x, RbNode **root) {
    RbNode *y = x->left;
    x->left = y->right;
    if (y->right != 0)
        y->right->parent = x;
    y->parent = x->parent;

    if (x == *root)
        *root = y;
    else if (x == x->parent->right)
        x->parent->right = y;
    else
        x->parent->left = y;
    y->right = x;
    x->parent = y;
}
