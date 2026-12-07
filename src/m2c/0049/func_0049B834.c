#include "common.h"

typedef struct { u8 b; } Dbg;

typedef struct Node {
    struct Node *next;  /* 0x00 */
    s32 type;           /* 0x04 */
    void *data;         /* 0x08 */
} Node;

typedef struct {
    Node *head;         /* 0x00 */
    Node *tail;         /* 0x04 */
    s32 mode;           /* 0x08 */
    s32 count;          /* 0x0C */
    s32 skip;           /* 0x10 */
} Log;

extern Dbg *func_0015DA88(void);
extern void func_0015DAD0(Dbg *, s32);
extern void func_0015DAD8(Dbg *, s32, s32);
extern void func_0015DAE0(Dbg *, s32);
extern void func_0015DAE8(Dbg *, const char *, ...);
extern void free(void *);

extern u8 D_006354E1;
extern u8 D_006354F1;
extern s32 D_0063D550;
extern char D_00635550[];
extern const char D_006CD2F8[];

void func_0049B834(Log *self) {
    Node *n = self->head;
    Dbg d = *func_0015DA88();

    if (self->mode == 1) {
        s32 ok = 0;
        if (D_006354F1) ok = !D_006354E1;
        if ((u8)ok) {
            if (self->skip <= 0) {
                return;
            }
            self->skip--;
        }
        func_0015DAE8(&d, D_006CD2F8, D_00635550 + (D_0063D550 << 14));
        return;
    }
    while (n != 0) {
        Node *next;
        switch (n->type) {
        case 0:
            func_0015DAD8(&d, ((s32 *)n->data)[0], ((s32 *)n->data)[1]);
            break;
        case 1:
            func_0015DAE8(&d, D_006CD2F8, n->data);
            break;
        case 2:
            func_0015DAE0(&d, ((s32 *)n->data)[0]);
            break;
        case 3:
            func_0015DAD0(&d, ((s32 *)n->data)[0]);
            break;
        case 4:
            break;
        }
        next = n->next;
        free(n);
        n = next;
    }
    self->head = 0;
    self->tail = 0;
    self->count = 0;
}
