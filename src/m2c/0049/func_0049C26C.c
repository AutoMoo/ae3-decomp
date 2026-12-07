#include "common.h"

typedef struct RbNode {
    s32 color;
    struct RbNode *parent;
    struct RbNode *left;
    struct RbNode *right;
} RbNode;

void func_0049C3B0(RbNode *x, RbNode **root);
void func_0049C3FC(RbNode *x, RbNode **root);

void func_0049C26C(RbNode *x, RbNode **root) {
    x->color = 0;
    while (x != *root && x->parent->color == 0) {
        if (x->parent == x->parent->parent->left) {
            RbNode *y = x->parent->parent->right;
            if (y && y->color == 0) {
                x->parent->color = 1;
                y->color = 1;
                x->parent->parent->color = 0;
                x = x->parent->parent;
            } else {
                if (x == x->parent->right) {
                    x = x->parent;
                    func_0049C3B0(x, root);
                }
                x->parent->color = 1;
                x->parent->parent->color = 0;
                func_0049C3FC(x->parent->parent, root);
            }
        } else {
            RbNode *y = x->parent->parent->left;
            if (y && y->color == 0) {
                x->parent->color = 1;
                y->color = 1;
                x->parent->parent->color = 0;
                x = x->parent->parent;
            } else {
                if (x == x->parent->left) {
                    x = x->parent;
                    func_0049C3FC(x, root);
                }
                x->parent->color = 1;
                x->parent->parent->color = 0;
                func_0049C3B0(x->parent->parent, root);
            }
        }
    }
    (*root)->color = 1;
}
