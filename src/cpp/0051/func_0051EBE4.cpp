#include "common.h"

typedef struct { u8 pad[0x70]; } sceGsStoreImage __attribute__((aligned(16)));

extern "C" {
extern s32 D_00649DC4;
extern char D_006EE1F8[];
extern char D_006EE1A0[];
s32 func_0036EED0(void);
s32 sceGsSyncPath(s32, s32);
s32 sceGsSyncV(s32);
void *func_0036EDAC(s32 size, const char *file, const char *func);
s32 sceGsSetDefStoreImage(sceGsStoreImage *sp, s16 sbp, s16 sbw, s16 spsm, s16 x, s16 y, s16 w, s16 h);
s32 func_00435D60(s32);
s32 sceGsExecStoreImage(sceGsStoreImage *sp, void *dstaddr);
s32 func_0051EF7C(void *dst, void *buf, s32 size);
s32 func_0036EDE8(void *p);

}
static inline bool fits(s32 size) { return size < func_0036EED0(); }
extern "C" {
void func_0051EBE4(void *dst)
{
    sceGsStoreImage si;
    s32 h = D_00649DC4;
    s32 lo = h << 9; s32 size = (h << 10) + lo;
    void *buf;

    if (fits(size)) {
        sceGsSyncPath(0, 0);
        sceGsSyncV(0);
        buf = func_0036EDAC(size, D_006EE1F8, D_006EE1A0);
        sceGsSetDefStoreImage(&si, 0, 8, 1, 0, 0, 0x200, h);
        func_00435D60(0);
        sceGsExecStoreImage(&si, buf);
        sceGsSyncPath(0, 0);
        sceGsSyncV(0);
        func_0051EF7C(dst, buf, size);
        func_0036EDE8(buf);
    } else {
        s32 i;
        for (i = 0; i < 4; i++) {
            s32 y = i * h / 4;
            s32 part = h / 4;
            sceGsSyncPath(0, 0);
            sceGsSyncV(0);
            size = (part << 10) + (part << 9);
            buf = func_0036EDAC(size, D_006EE1F8, D_006EE1A0);
            sceGsSetDefStoreImage(&si, 0, 8, 1, 0, y, 0x200, part);
            func_00435D60(0);
            sceGsExecStoreImage(&si, buf);
            sceGsSyncPath(0, 0);
            sceGsSyncV(0);
            func_0051EF7C(dst, buf, size);
            func_0036EDE8(buf);
        }
    }
}
}
