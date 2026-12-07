#include "common.h"

typedef struct CmdHandler {
    void *func;
    void *data;
    s32 pad;
} CmdHandler;

extern CmdHandler *D_0076A524;
extern CmdHandler *D_0076A52C;

void sceSifRemoveCmdHandler(s32 cid)
{
    if (cid < 0)
        D_0076A524[cid & 0x7FFFFFFF].func = 0;
    else
        D_0076A52C[cid].func = 0;
}
