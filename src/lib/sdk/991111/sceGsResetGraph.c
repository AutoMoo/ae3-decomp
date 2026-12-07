#include "common.h"

typedef struct {
    s16 inter;
    s16 omode;
    s16 ffmode;
    u16 version;
    s32 x8;
    s32 xC;
} GParam;

GParam *func_00403DA0(void);
s32 func_00435E20(s32);
s32 func_004365C0(s32);
s32 func_004357E0(s32, s32);
s32 func_004356E0(s32, s32, s32);

#define GS_CSR ((volatile u64 *)0x12001000)

void sceGsResetGraph(s16 mode, s16 inter, s16 omode, s16 ffmode)
{
    GParam *p;

    switch (mode) {
    case 0:
        p = func_00403DA0();
        *GS_CSR = 0x200;
        p->inter = inter;
        p->omode = omode;
        p->version = (u16)((*GS_CSR >> 16) & 0xff);
        func_00435E20(0xff00);
        p->ffmode = ffmode != 0;
        if (p->x8) {
            func_004365C0(2);
            func_004357E0(2, p->xC);
            p->x8 = 0;
            p->xC = 0;
        }
        func_004356E0(inter & 1, omode & 0xff, ffmode & 1);
        break;
    case 1:
        *GS_CSR = 0x100;
        break;
    case 5:
        p = func_00403DA0();
        p->ffmode = ffmode != 0;
        p->inter = inter;
        p->omode = omode;
        p->version = (u16)((*GS_CSR >> 16) & 0xff);
        func_004356E0(inter & 1, omode & 0xff, ffmode & 1);
        break;
    }
}
