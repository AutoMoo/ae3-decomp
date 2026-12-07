#include "common.h"

typedef struct {
    u32 data[64];
} DbcClientData;

extern DbcClientData D_00755940;
extern u32 D_00755A40[64];

s32 sceSifCallRpc(void *cd, u32 fno, u32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *end_func,
                  void *end_param);

s32 sceDbcGetModVersion(void) {
    sceSifCallRpc(&D_00755940, 0x80001363, 0, D_00755A40, 0x90, D_00755A40, 0x90, 0, 0);
    return D_00755A40[0];
}
