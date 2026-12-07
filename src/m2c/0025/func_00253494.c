#include "common.h"

typedef struct { u8 pad[0x24]; s32 f24; } C_253494;
typedef struct { s32 f0; C_253494 *f4; } B_253494;
typedef struct { u8 pad[0x14]; B_253494 **f14; } A_253494;
typedef struct { A_253494 *f0; } O_253494;

void func_00253494(O_253494 *self, s32 i, s32 v)
{
    self->f0->f14[i]->f4->f24 = v;
}
