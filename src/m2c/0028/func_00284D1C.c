/* GS register list: z-test on, sprite covering the area around (2048,2048) of size w x h, then test/alpha set. */
#include "gs.h"

typedef struct {
    u_long test0; u_long test0addr;
    u_long prim; u_long primaddr;
    sceGsRgbaq rgbaq; u_long rgbaqaddr;
    u_long xyz0; u_long xyz0addr;
    u_long xyz1; u_long xyz1addr;
    u_long test1; u_long test1addr;
    u_long alpha; u_long alphaaddr;
} Pkt;

void func_00284D1C(Pkt *p, u_long w, u_long h)
{
    p->test0addr = 0x47;
    p->test0 = SCE_GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, 1);
    p->primaddr = 0;
    p->prim = 6;
    p->rgbaqaddr = 1;
    p->rgbaq.R = 0;
    p->rgbaq.G = 0;
    p->rgbaq.B = 0;
    p->rgbaq.A = 0;
    p->rgbaq.Q = 0.0f;
    p->xyz0addr = 0xD;
    p->xyz0 = SCE_GS_SET_XYZ(((0x1000 - w) >> 1) << 4, ((0x1000 - h) >> 1) << 4, 0);
    p->xyz1addr = 5;
    p->xyz1 = SCE_GS_SET_XYZ(((0x1000 + w) >> 1) << 4, ((0x1000 + h) >> 1) << 4, 0);
    p->test1addr = 0x47;
    p->test1 = SCE_GS_SET_TEST(1, 6, 0x60, 1, 0, 0, 1, 2);
    p->alphaaddr = 0x42;
    p->alpha = SCE_GS_SET_ALPHA(0, 1, 0, 1, 0x80);
}
