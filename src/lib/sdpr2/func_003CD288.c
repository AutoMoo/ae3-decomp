#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
} Sdpr2Entry;

extern Sdpr2Entry *func_003CA818(s32);
extern s32 func_003CE790(s32);

static inline s32 CheckRange(s32 v, s32 min, s32 max)
{
    if (v < min)
        return -1;
    if (v > max)
        return -1;
    return 0;
}

s32 func_003CD288(s32 id)
{
    Sdpr2Entry *e;

    if (CheckRange(id, 0, 63) == -1)
        return CheckRange(id, 0, 63);
    e = func_003CA818(id);
    if (e == NULL)
        return -1;
    if (e->unk4 == -1)
        return 0;
    return func_003CE790(e->unk4);
}
