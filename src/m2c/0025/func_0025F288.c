#include "common.h"

typedef struct Unk0025F288_C { u8 pad[0x28]; s32 unk28; } Unk0025F288_C;
typedef struct Unk0025F288_B { u8 pad[0x4]; Unk0025F288_C *unk4; } Unk0025F288_B;
typedef struct Unk0025F288_A { u8 pad[0x14]; Unk0025F288_B **unk14; } Unk0025F288_A;
typedef struct Unk0025F288 { Unk0025F288_A *unk0; } Unk0025F288;

s32 func_0025F288(Unk0025F288 *self, s32 i)
{
    return self->unk0->unk14[i]->unk4->unk28 != 0;
}
