#include "common.h"

typedef struct Node {
    u8 pad0[0x8];
    struct Node *next;
    u8 padC[0x14];
    u32 flags;
} Node;

s32 func_003B8220(u8 *obj);
s32 func_003AFA50(Node *node, s32 mode, Node *head);
s32 func_003B80F0(u8 *obj, Node *node, s32 arg);
s32 func_003B8288(u8 *obj, s32 mode, s32 arg);

s32 func_003B8380(u8 *obj, s32 arg)
{
    Node *head = (Node *)(obj + 0x6868);
    Node *n;
    s32 r;

    func_003B8220(obj);
    for (n = *(Node **)(obj + 0x6870); n != head; n = n->next) {
        if (n->flags & 0x11) {
            n->flags |= 0x1000;
            func_003AFA50(n, 3, head);
            r = func_003B80F0(obj, n, arg);
            if (r != 0) {
                return r;
            }
        }
    }
    r = func_003B8288(obj, 1, arg);
    if (r != 0) {
        return r;
    }
    r = func_003B8288(obj, 0x11, arg);
    if (r != 0) {
        return r;
    }
    return 0;
}
