#include "common.h"

typedef struct {
    s32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad[0x28];
    s32 x, y, z;
} Inner;

typedef struct {
    s32 pad;
    Inner *inner;
} Entry;

typedef struct {
    u8 pad[0x14];
    Entry **entries;
} Table;

void func_0025F2AC(Table **a0, s32 a1, s32 *a2)
{
    Inner *p = (*a0)->entries[a1]->inner;
    p->x = a2[0];
    p->y = a2[1];
    p->z = a2[2];
}
