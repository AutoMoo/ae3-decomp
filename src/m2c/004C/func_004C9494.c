#include "common.h"

typedef struct RbNode {
    s32 color;
    struct RbNode *parent;
    struct RbNode *left;
    struct RbNode *right;
} RbNode;

void func_0049C3B0(RbNode *x, RbNode **root);
void func_0049C3FC(RbNode *x, RbNode **root);

RbNode *func_004C9494(RbNode *z, RbNode **root, RbNode **leftmost, RbNode **rightmost) {
    RbNode *y = z;
    RbNode *x = 0;
    RbNode *x_parent = 0;
    if (y->left == 0) {
        x = y->right;
    } else if (y->right == 0) {
        x = y->left;
    } else {
        y = y->right;
        while (y->left != 0)
            y = y->left;
        x = y->right;
    }
    if (y != z) {
        z->left->parent = y;
        y->left = z->left;
        if (y != z->right) {
            x_parent = y->parent;
            if (x) x->parent = y->parent;
            y->parent->left = x;
            y->right = z->right;
            z->right->parent = y;
        } else {
            x_parent = y;
        }
        if (*root == z)
            *root = y;
        else if (z->parent->left == z)
            z->parent->left = y;
        else
            z->parent->right = y;
        y->parent = z->parent;
        {
            s32 tmp = y->color;
            y->color = z->color;
            z->color = tmp;
        }
        y = z;
    } else {
        x_parent = y->parent;
        if (x) x->parent = y->parent;
        if (*root == z)
            *root = x;
        else if (z->parent->left == z)
            z->parent->left = x;
        else
            z->parent->right = x;
        if (*leftmost == z) {
            if (z->right == 0) {
                *leftmost = z->parent;
            } else {
                RbNode *m = x;
                while (m->left != 0)
                    m = m->left;
                *leftmost = m;
            }
        }
        if (*rightmost == z) {
            if (z->left == 0) {
                *rightmost = z->parent;
            } else {
                RbNode *m = x;
                while (m->right != 0)
                    m = m->right;
                *rightmost = m;
            }
        }
    }
    if (y->color != 0) {
        while (x != *root && (x == 0 || x->color == 1)) {
            if (x == x_parent->left) {
                RbNode *w = x_parent->right;
                if (w->color == 0) {
                    w->color = 1;
                    x_parent->color = 0;
                    func_0049C3B0(x_parent, root);
                    w = x_parent->right;
                }
                if ((w->left == 0 || w->left->color == 1) &&
                    (w->right == 0 || w->right->color == 1)) {
                    w->color = 0;
                    x = x_parent;
                    x_parent = x_parent->parent;
                } else {
                    if (w->right == 0 || w->right->color == 1) {
                        if (w->left) w->left->color = 1;
                        w->color = 0;
                        func_0049C3FC(w, root);
                        w = x_parent->right;
                    }
                    w->color = x_parent->color;
                    x_parent->color = 1;
                    if (w->right) w->right->color = 1;
                    func_0049C3B0(x_parent, root);
                    break;
                }
            } else {
                RbNode *w = x_parent->left;
                if (w->color == 0) {
                    w->color = 1;
                    x_parent->color = 0;
                    func_0049C3FC(x_parent, root);
                    w = x_parent->left;
                }
                if ((w->right == 0 || w->right->color == 1) &&
                    (w->left == 0 || w->left->color == 1)) {
                    w->color = 0;
                    x = x_parent;
                    x_parent = x_parent->parent;
                } else {
                    if (w->left == 0 || w->left->color == 1) {
                        if (w->right) w->right->color = 1;
                        w->color = 0;
                        func_0049C3B0(w, root);
                        w = x_parent->left;
                    }
                    w->color = x_parent->color;
                    x_parent->color = 1;
                    if (w->left) w->left->color = 1;
                    func_0049C3FC(x_parent, root);
                    break;
                }
            }
        }
        if (x) x->color = 1;
    }
    return y;
}
