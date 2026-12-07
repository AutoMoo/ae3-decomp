#include "common.h"

typedef struct Req {
    s32 unk0[3];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 next;
    struct Queue *queue;
} Req;

typedef struct Queue {
    s32 thread;
    s32 busy;
    s32 unk8;
    s32 head;
    s32 tail;
} Queue;

typedef struct {
    s32 unk0[4];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    Req *req;
} Pkt;

s32 iWakeupThread(s32);

void _request_call(Pkt *pkt)
{
    Req *r = pkt->req;
    Queue *q = r->queue;
    s32 a;
    s32 b;

    if (q->head == 0) {
        q->head = (s32)r;
    } else {
        ((Req *)q->tail)->next = (s32)r;
    }
    q->tail = (s32)r;
    a = pkt->unk14;
    b = pkt->unk1C;

    r->unk20 = a;
    r->unk1C = b;
    r->unk24 = pkt->unk20;
    r->unkC = pkt->unk24;
    r->unk28 = pkt->unk28;
    r->unk2C = pkt->unk2C;
    r->unk30 = pkt->unk30;
    r->unk34 = pkt->unk10;
    if (q->thread >= 0 && q->busy == 0) {
        iWakeupThread(q->thread);
    }
}
