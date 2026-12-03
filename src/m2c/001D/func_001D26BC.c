#include "common.h"

typedef struct {
    void *unk0;
    void *unk4;
    s32 unk8;
    s32 unkC;
    u8 unk10[4];
    void *unk14;
} Obj;

s32 func_002BB0D0(void);
s32 func_001D27B0(void *, s32);
void func_0036D610(void *, s32, s32);

void func_001D26BC(Obj *arg0) {
    s32 n = func_002BB0D0();
    s32 i;
    for (i = 0; i < n; i++) {
        s32 v = func_001D27B0(arg0->unk0, i);
        func_0036D610(arg0->unk10, v, v);
    }
}
