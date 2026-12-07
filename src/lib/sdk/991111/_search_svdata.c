#include "common.h"
typedef struct SvData { s32 sid; u8 pad[0x34]; struct SvData *link; } SvData;
typedef struct SvQueue { u8 pad[8]; SvData *link; u8 pad2[8]; struct SvQueue *next; } SvQueue;
typedef struct RpcData { u8 pad[0x28]; SvQueue *active_queue; } RpcData;
SvData *_search_svdata(s32 sid, RpcData *rd)
{
    SvQueue *q;
    SvData *s;
    for (q = rd->active_queue; q != NULL; q = q->next) {
        for (s = q->link; s != NULL; s = s->link) {
            if (s->sid == sid)
                return s;
        }
    }
    return NULL;
}
