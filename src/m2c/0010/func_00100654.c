#include "common.h"

typedef struct Node {
    s32 unk0;
    u16 parent;
    u16 unk6;
    char name[1];
} Node;

char *func_001005A4(char *start, char *end);

s32 func_00100654(u8 *base, Node *node, char *root, char *path) {
    char *p = path;
    while (1) {
        char *a = p;
        char *b = node->name;
        if (*a != '/') {
            while (*b != 0) {
                char ca = *a++;
                char cb = *b++;
                if (ca != cb) {
                    goto mismatch;
                }
                if (*a == '/') {
                    break;
                }
            }
        }
        if (root == p) {
            return 0;
        }
        node = (Node *)(base + node->parent);
        p = func_001005A4(root, p);
    }
mismatch:
    return 1;
}
