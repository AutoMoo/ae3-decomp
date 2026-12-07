/* GS register list: frame/zbuf/scissor/offset for a w x h buffer at (2048,2048), z-test, then a sprite covering it. */
#include "gs.h"

typedef struct {
    u_long frame; u_long frameaddr;
    u_long zbuf; u_long zbufaddr;
    u_long scissor; u_long scissoraddr;
    u_long xyoffset; u_long xyoffsetaddr;
    u_long test; u_long testaddr;
    u_long prim; u_long primaddr;
    sceGsRgbaq rgbaq; u_long rgbaqaddr;
    u_long xyz0; u_long xyz0addr;
    u_long xyz1; u_long xyz1addr;
} Pkt;

void func_00284EAC(Pkt *p, u32 w, u32 h, u_long fbp)
{
    p->frameaddr = 0x4C;
    p->frame = (u_long)((w >> 6) << 16) | fbp;
    p->zbufaddr = 0x4E;
    p->zbuf = SCE_GS_SET_ZBUF(0, 0x30, 1);
    p->scissoraddr = 0x40;
    p->scissor = SCE_GS_SET_SCISSOR(0, w - 1, 0, (s32)(h - 1));
    p->xyoffsetaddr = 0x18;
    p->xyoffset = SCE_GS_SET_XYOFFSET(((u_long)0x800 - (w >> 1)) << 4, ((u_long)0x800 - (h >> 1)) << 4);
    p->testaddr = 0x47;
    p->test = SCE_GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, 1);
    p->primaddr = 0;
    p->prim = 0x106;
    p->rgbaq.R = 0x60;
    p->rgbaq.G = 0x60;
    p->rgbaq.B = 0x60;
    p->rgbaq.A = 0x80;
    p->rgbaq.Q = 0.0f;
    p->rgbaqaddr = 1;
    p->xyz0addr = 5;
    p->xyz0 = SCE_GS_SET_XYZ(((0x1000 - w) >> 1) << 4, ((0x1000 - h) >> 1) << 4, 0);
    p->xyz1addr = 5;
    p->xyz1 = SCE_GS_SET_XYZ(((0x1000 + w) >> 1) << 4, ((0x1000 + h) >> 1) << 4, 0);
}
