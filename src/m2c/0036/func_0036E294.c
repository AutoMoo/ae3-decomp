#include "common.h"

/* Heap block header (128 bytes), shared with the malloc func_0036E368 and the free func_0036E8B8. */
typedef struct Hdr {
    struct Hdr *next;
    struct Hdr *prev;
    u32 size;
    u16 magic;
    u16 idx;
    u8 pad[0x80 - 0x10];
} Hdr;

extern Hdr *D_00744DB4;
extern Hdr *D_00744DB8;
extern u8 *D_00744DC0;
extern void *D_00744DC4;
extern s32 D_00744DB0;
extern s32 D_00698E38;
extern s32 D_00698E3C;
extern u8 D_00698238[];

void *memset(void *, s32, u32);

void func_0036E294(u8 *buf, s32 len)
{
    Hdr *base = (Hdr *)(((u32)buf + 0x7F) & ~0x7F);
    Hdr *p;
    s32 n;

    p = base + 1;
    n = (buf + len - (u8 *)p) / 0x80;
    D_00744DB4 = base;
    base[0].next = p;
    base[0].prev = 0;
    base[0].size = 0;
    base[0].magic = 0x7531;
    base[0].idx = 0;
    D_00744DB8 = p;
    base[1].magic = 0x7531;
    base[1].next = base;
    base[1].prev = 0;
    base[1].idx = 0;
    base[1].size = n;
    D_00744DC0 = (u8 *)base;
    D_00744DC4 = &p[n];
    memset(D_00698238, 0, 0xC00);
    D_00744DB8 = D_00744DB4;
    D_00744DB0 = 0;
    D_00698E38 = 0;
    D_00698E3C = 0;
}
