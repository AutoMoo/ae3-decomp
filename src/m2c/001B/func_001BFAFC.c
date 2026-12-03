#include "common.h"

typedef struct VObj VObj;
typedef struct VTbl {
    struct Node * (*fn0)(VObj *, s32, void *);
} VTbl;
struct VObj {
    VTbl *vt;
};

typedef struct Node {
    void *unk0;
    struct Node * unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    VObj *unk14;
} Node;

extern u8 D_006D6528[];
void func_002BB03C(void *, void *);
void *func_0041B800(s32);
VObj *func_002BA170(void);
void func_0036D498(void *);
s32 func_002BB0D0(void);
void func_001BBB84(Node *, void *);
void func_001BBB18(Node *);
void func_002BB0A8(void *);
extern u8 D_006D6EA8[];
void func_001BFA04(Node *, void *);
void func_001BF998(Node *);



void func_001BFAFC(Node **a0, void *a1, void *a2)
{
    Node *n;
    Node *p;

    *a0 = 0;
    if (a1 != 0) {
        func_002BB03C(a1, a2);
        n = func_0041B800(0x18);
        p = (Node *)func_002BA170();
        func_0036D498(&n->unk10);
        n->unk14 = (VObj *)p;
        n->unk0 = a0;
        *a0 = n;
        n->unk8 = func_002BB0D0();
        p = *a0;
        {
            struct Node * r = p->unk14->vt->fn0(p->unk14, p->unk8 << 6, D_006D6EA8);
            Node *q = *a0;
            p->unk4 = r;
            func_001BFA04(q, a1);
        }
        func_001BF998(*a0);
        func_002BB0A8(a1);
    }
}
