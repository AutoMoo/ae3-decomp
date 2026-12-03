#include "common.h"

typedef struct Node {
    s32 color;
    struct Node *parent;
    struct Node *left;
    struct Node *right;
} Node;

typedef struct Tree {
    Node *header;
    s32 count;
} Tree;

s32 func_004C9428(Tree *t, Node *n);
s32 func_00541330(Tree *t, Node *n);



void func_00541E9C(Tree *t)
{
    if (t->count != 0) {
        func_00541330(t, t->header->parent);
        t->count = 0;
        t->header->left = t->header;
        t->header->parent = 0;
        t->header->right = t->header;
    }
}
