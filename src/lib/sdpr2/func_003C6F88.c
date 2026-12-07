#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
} SdPr2Slot;

extern SdPr2Slot D_00746218[];

extern void func_003C6DA0(s32);
extern void func_003C6E40(s32);
extern void func_003C6EE0(s32);
extern s32 func_003CDC50(s32);
extern s32 func_003CC100();
extern s32 func_003CD418(void);

/* SDPR2 init: set defaults, reset the 64 slots, then run the three sub-inits. */
s32 func_003C6F88(s32 arg0)
{
    s32 i;

    func_003C6DA0(1);
    func_003C6E40(0);
    func_003C6EE0(0);
    for (i = 0; i < 64; i++) {
        D_00746218[i].unk0 = 0;
        D_00746218[i].unk4 = -1;
        D_00746218[i].unk8 = -1;
        D_00746218[i].unkC = 0;
        D_00746218[i].unk10 = 0;
        D_00746218[i].unk14 = 0;
        D_00746218[i].unk18 = 0;
        D_00746218[i].unk1C = 0;
        D_00746218[i].unk20 = 0x1000;
        D_00746218[i].unk24 = 0;
        D_00746218[i].unk28 = 0;
    }
    if (func_003CDC50(arg0) == -1)
        return func_003CDC50(arg0);
    if (func_003CC100() == -1)
        return func_003CC100();
    if (func_003CD418() == -1)
        return func_003CD418();
    return 0;
}
