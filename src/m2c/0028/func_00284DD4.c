/* GS register list: frame/zbuf/offset/scissor for a w x h buffer centred on (ofx,ofy), then mode registers. */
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
    u_long test; u_long testaddr;
    u_long alpha; u_long alphaaddr;
} Env;

void func_00284DD4(Env *p, u_long w, u_long h, u_long ofx, u_long ofy, u_long fbp, u_long zbp)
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
    p->testaddr = 0x47;
    p->test = SCE_GS_SET_TEST(1, 6, 0x60, 1, 0, 0, 1, 2);
    p->alphaaddr = 0x42;
    p->alpha = SCE_GS_SET_ALPHA(0, 1, 0, 1, 0x80);
}
