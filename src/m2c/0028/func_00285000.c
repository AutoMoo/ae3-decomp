/* GS register list: draw environment for a w x h buffer centred on (ofx,ofy), then a sprite clear. */
#include "gs.h"

typedef struct {
    u_long frame; u_long frameaddr;
    u_long zbuf; u_long zbufaddr;
    u_long xyoffset; u_long xyoffsetaddr;
    u_long scissor; u_long scissoraddr;
    u_long prmodecont; u_long prmodecontaddr;
    u_long colclamp; u_long colclampaddr;
    u_long dthe; u_long dtheaddr;
    u_long fba; u_long fbaaddr;
    u_long testa; u_long testaaddr;
    u_long prim; u_long primaddr;
    sceGsRgbaq rgbaq; u_long rgbaqaddr;
    u_long xyz2a; u_long xyz2aaddr;
    u_long xyz2b; u_long xyz2baddr;
    u_long testb; u_long testbaddr;
} Env;

void func_00285000(Env *p, u_long w, u_long h, u_long ofx, u_long ofy, u_long fbp, u_long zbp)
{
    p->frameaddr = 0x4C;
    p->frame = ((w >> 6) << 16) | fbp;
    p->zbufaddr = 0x4E;
    p->zbuf = SCE_GS_SET_ZBUF(zbp, 0x30, 0);
    p->xyoffsetaddr = 0x18;
    p->xyoffset = SCE_GS_SET_XYOFFSET((ofx - (w >> 1)) << 4, (ofy - (h >> 1)) << 4);
    p->scissoraddr = 0x40;
    p->scissor = SCE_GS_SET_SCISSOR(0, w - 1, 0, h - 1);
    p->prmodecontaddr = 0x1A;
    p->prmodecont = 1;
    p->colclampaddr = 0x46;
    p->colclamp = 1;
    p->dtheaddr = 0x45;
    p->dthe = 0;
    p->fbaaddr = 0x4A;
    p->fba = 0;
    p->testaaddr = 0x47;
    p->testa = SCE_GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, 1);
    p->primaddr = 0;
    p->prim = 6;
    p->rgbaqaddr = 1;
    p->rgbaq.R = 0;
    p->rgbaq.G = 0;
    p->rgbaq.B = 0;
    p->rgbaq.A = 0;
    p->rgbaq.Q = 0;
    p->xyz2aaddr = 0xD;
    p->xyz2a = SCE_GS_SET_XYZ(((0x1000 - w) >> 1) << 4, ((0x1000 - h) >> 1) << 4, 0);
    p->xyz2baddr = 5;
    p->xyz2b = SCE_GS_SET_XYZ(((0x1000 + w) >> 1) << 4, ((0x1000 + h) >> 1) << 4, 0);
    p->testbaddr = 0x47;
    p->testb = SCE_GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, 2);
}
