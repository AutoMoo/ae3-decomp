#include "common.h"

typedef struct {
    s32 a[6];
} Tmp6;

typedef struct {
    u64 a;
    u64 b;
} Pair64;

typedef struct Node {
    u8 pad0[0xC];
    struct Node *unkC;
} Node;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 tblA[256];
    s32 tblB[256];
    s32 unk814;
    Node *unk818;
    s32 unk81C;
    s32 unk820;
    Node *unk824;
    Node *unk828;
    s32 unk82C;
    s32 unk830;
    s32 unk834;
    Pair64 unk838[0x62];
} Obj;

extern s32 func_003B40F8(s32, s32, s32, s32);
extern s32 func_003B86A0(Obj *);
extern s32 func_003B9708(s32, s32, void *, Obj *, s32);
extern s32 func_003AFC08(Tmp6 *);
extern Node *func_003B7A00(Obj *, Tmp6 *);
extern s32 func_003B3E28();

s32 func_003B7CB0(Obj *obj, s32 arg1) {
    s32 h;
    u32 i;
    Tmp6 tmp;
    Node *n;

    h = func_003B40F8(arg1, 1, 1, 0);
    func_003B86A0(obj);
    obj->unk10 = 0;
    for (i = 0; i < 256; i++) {
        obj->tblA[i] = 0;
    }
    for (i = 0; i < 256; i++) {
        obj->tblB[i] = 0;
    }
    obj->unk814 = arg1;
    obj->unk81C = h;
    obj->unk820 = 0;
    obj->unk828 = 0;
    obj->unk82C = 0;
    obj->unk830 = 0;
    obj->unk834 = 0;
    for (i = 0; i < 0x62; i++) {
        obj->unk838[i].a = 0;
        obj->unk838[i].b = 0;
    }
    func_003B9708(h, 1, func_003B3E28, obj, 0);
    func_003AFC08(&tmp);
    tmp.a[0] = 0;
    tmp.a[1] = 0;
    tmp.a[2] = 0;
    tmp.a[3] = 0;
    tmp.a[4] = 0;
    tmp.a[5] = 0;
    n = func_003B7A00(obj, &tmp);
    obj->unk824 = n;
    obj->unk828 = n;
    obj->unk818 = n->unkC;
    return 0;
}
