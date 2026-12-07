#include "common.h"

/* Sony eekernel.h: an interrupt handler ends with ExitHandler(), which the SDK defines as this macro. */
#define ExitHandler() __asm__ __volatile__("sync.l; ei")

/* Declared with an s32 size, as the game did: the non-builtin prototype keeps the 64-byte copy a real memcpy call. */
s32 memcpy(void *dst, void *src, s32 n);

typedef struct {
    s32 magic;
    s32 id;
    u32 offset : 25;
    u32 mid : 6;
    u32 done : 1;
    volatile s32 result;
} DmaFile;

typedef struct {
    s32 unk0;
    s32 type;
    DmaFile *file;
    s32 id;
    s32 value;
    s32 pos;
    s32 active;
} DmaHdr;

typedef struct {
    u8 pad0[0x10];
    DmaHdr hdr;
    void *dst;
    u8 data[0x40];
} DmaPkt;

typedef struct {
    u8 pad0[0x8];
    s32 base;
    s32 start;
    u8 pad10[0x10];
    s32 cur;
} DmaCtx;

static inline void setDone(volatile DmaFile *f, u32 v) {
    f->done = v;
}

static inline void addOffset(volatile DmaFile *f, s32 n) {
    f->offset += n;
}

void func_001DCEE0(DmaPkt *pkt, DmaCtx *ctx) {
    DmaHdr *h = &pkt->hdr;
    DmaFile *f = pkt->hdr.file;

    if (f->magic == 0x46434644 && f->id == pkt->hdr.id) {
        if (pkt->hdr.type == 9) {
            memcpy(pkt->dst, pkt->data, 0x40);
        }
        if (pkt->hdr.type == 7 && pkt->hdr.value >= 0) {
            addOffset(f, pkt->hdr.value);
        }
        if (h->active != 0) {
            s32 v = h->value;
            if (h->type == 7 && v >= 0) {
                v = f->offset;
            }
            f->result = v;
            setDone(f, 1);
        }
    }
    ctx->cur = ctx->start + (h->pos - ctx->base);
    ExitHandler();
}
