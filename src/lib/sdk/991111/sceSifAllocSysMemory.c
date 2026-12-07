#include "common.h"

typedef struct {
    s32 data[16];
} SifClientData;

extern s32 D_006A1834;
extern SifClientData D_0076D7C0;
extern s32 D_0076D800[16];
extern s32 D_0076D840[16];

s32 sceSifCallRpc(void *cd, s32 fno, s32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *end, void *endp);

void *sceSifAllocSysMemory(s32 type, s32 size, void *addr)
{
    if (D_006A1834 < 0) {
        return 0;
    }
    D_0076D840[0] = size;
    D_0076D840[1] = type;
    D_0076D840[2] = (s32)addr;
    if (sceSifCallRpc(&D_0076D7C0, 4, 0, D_0076D840, 12, D_0076D800, 4, 0, 0) < 0) {
        return 0;
    }
    return (void *)D_0076D800[0];
}
