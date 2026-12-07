#include "common.h"
typedef struct { u8 pad[0x1C]; s32 f1C; } G;
extern G D_006496F8;
typedef struct { u8 pad[0x38]; s32 state; } Sub;
typedef struct { u8 pad[0x50]; Sub *sub; } Obj;
void func_001E04DC(Obj *);
void func_001E06CC(Obj *);
void func_001E0700(Obj *self)
{
    G *g = &D_006496F8;
    Sub *s = self->sub;
    switch (s->state) {
    case 1:
        if (g->f1C & 4) { s->state = 2; func_001E04DC(self); }
        break;
    case 2:
        if (g->f1C & 0x100) { s->state = 1; func_001E06CC(self); }
        break;
    }
}
