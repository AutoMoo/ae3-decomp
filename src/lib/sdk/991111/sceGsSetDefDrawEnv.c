#include "gs.h"

typedef struct {
    u_long AC : 1;
    u_long pad : 63;
} sceGsPrmodecont;
typedef struct {
    u_long CLAMP : 1;
    u_long pad : 63;
} sceGsColclamp;
typedef struct {
    u_long DTHE : 1;
    u_long pad : 63;
} sceGsDthe;

typedef struct {
    u_long frame1; long frame1addr;
    u_long zbuf1; long zbuf1addr;
    u_long xyoffset1; long xyoffset1addr;
    u_long scissor1; long scissor1addr;
    sceGsPrmodecont prmodecont; long prmodecontaddr;
    sceGsColclamp colclamp; long colclampaddr;
    sceGsDthe dthe; long dtheaddr;
    u_long test1; long test1addr;
} sceGsDrawEnv1;

extern short sceGszbufaddr(short psm, short w, short h);

int sceGsSetDefDrawEnv(sceGsDrawEnv1 *draw, short psm, short w, short h, short ztest, short zpsm)
{
    draw->frame1addr = 0x4c;
    draw->frame1 = SCE_GS_SET_FRAME(0, ((w + 63) >> 6) & 0x3f, psm & 0xf, 0);
    draw->zbuf1addr = 0x4e;
    if (ztest == 0) {
        draw->zbuf1 = SCE_GS_SET_ZBUF(sceGszbufaddr(psm, w, h), zpsm & 0xf, 1);
    } else {
        draw->zbuf1 = SCE_GS_SET_ZBUF(sceGszbufaddr(psm, w, h), zpsm & 0xf, 0);
    }
    draw->xyoffset1addr = 0x18;
    draw->xyoffset1 = SCE_GS_SET_XYOFFSET((2048 - (long)(short)(w >> 1)) << 4, (2048 - (long)(short)(h >> 1)) << 4);
    draw->scissor1addr = 0x40;
    draw->scissor1 = SCE_GS_SET_SCISSOR(0, w - 1, 0, h - 1);
    draw->prmodecontaddr = 0x1a;
    draw->prmodecont.AC = 1;
    draw->colclampaddr = 0x46;
    draw->colclamp.CLAMP = 1;
    draw->dtheaddr = 0x45;
    if (psm & 2) {
        draw->dthe.DTHE = 1;
    } else {
        draw->dthe.DTHE = 0;
    }
    draw->test1addr = 0x47;
    if (ztest) {
        draw->test1 = SCE_GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, ztest & 3);
    } else {
        draw->test1 = SCE_GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, 1);
    }
    __asm__ volatile("sync.l");
    return 8;
}
