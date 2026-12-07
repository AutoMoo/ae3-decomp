/* static void* TexDb::createTM2(int, int, int, bool): allocates a TIM2 file ("USER TIM2") with one 32-bit
   picture of w x h, fills the file and picture headers (TEX0 = TBW w/64, TW/TH log2 via func_0028AAF4, TCC 1)
   and, unless 'clear', fills the pixels with 0x80000000.
   - The size argument is retail's "0x40 + clear ? 0x10 : w * h * 4" (precedence slip: (0x40 + clear) is never 0,
     so GCC tests clear != -0x40 and always passes 0x10).
   - tbw as a u64 local right after strncpy, TH shifted into a local before the TW call, the header written in
     struct order (count before mipmaps shares the constant 1), and the pixel pointer as a local give retail's
     schedule and registers. */
#include "common.h"

extern "C" {
void *func_0036EDAC(s32 size, const char *file, const char *func);
char *strncpy(char *dst, const char *src, u32 n);
u64 func_0028AAF4(s32 n);
}

extern const char D_006EE6C0[];
extern const char D_006EE6F8[];
extern const char D_006EE708[];

struct TIM2Header {
    char id[4];
    u8 version;
    u8 format;
    u16 count;
    u8 pad8[8];
    u32 totalSize;
    u32 clutSize;
    u32 imageSize;
    u16 headerSize;
    u16 clutColors;
    u8 pictFormat;
    u8 mipmaps;
    u8 clutType;
    u8 imageType;
    u16 width;
    u16 height;
    u64 tex0;
    u64 tex1;
    u32 regs;
    u32 texClut;
    u32 data[1];
};

struct TexDb {
    static void *createTM2(int, int, int, bool);
};

void *TexDb::createTM2(int unk, int w, int h, bool clear)
{
    TIM2Header *p = (TIM2Header *)func_0036EDAC(0x40 + clear ? 0x10 : w * h * 4, D_006EE6F8, D_006EE6C0);
    s32 n = w * h;
    strncpy(p->id, D_006EE708, 4);
    u64 tbw = w / 64;
    p->version = 4;
    p->format = 0;
    p->count = 1;
    p->totalSize = n * 4 + 0x30;
    p->clutSize = 0;
    p->imageSize = n * 4;
    p->headerSize = 0x30;
    p->clutColors = 0;
    p->pictFormat = 0;
    p->mipmaps = 1;
    p->clutType = 0;
    p->imageType = 3;
    p->width = w;
    p->height = h;
    u64 th = func_0028AAF4(h) << 30;
    p->tex0 = (tbw << 14) | (func_0028AAF4(w) << 26) | th | (1ULL << 34);
    p->tex1 = 0x60;
    p->regs = 0;
    p->texClut = 0;
    if (!clear) {
        u32 *d = p->data;
        for (s32 i = 0; i < w * h; i++)
            d[i] = 0x80000000;
    }
    return p;
}
