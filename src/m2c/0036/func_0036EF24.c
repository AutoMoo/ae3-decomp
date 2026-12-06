#include "common.h"

/* MemBlock::MemBlock(unsigned int, unsigned int, ..., mode): mode 1 allocates from the "pool" */
typedef struct {
    s32 mode;
    u32 w;
    u32 h;
    s32 pad;
    void *buf;
    s32 x;
} MemBlock;

extern char D_007157A0[]; /* "pool" */
extern char D_00715748[]; /* "MemBlock::MemBlock(unsigned int, unsigned int, M..." */
void *func_0041B8B0(u32 size);
void *func_0036EDAC(u32 size, const char *file, const char *func);
void func_0036F0C4(MemBlock *self);




void func_0036EF24(MemBlock *self, u32 w, u32 h, s32 x, s32 mode)
{
    self->w = w;
    self->h = h;
    self->mode = mode;
    switch (mode) {
    case 0:
    default:
        self->buf = func_0041B8B0(w * h);
        break;
    case 1:
        self->buf = func_0036EDAC(w * h, D_007157A0, D_00715748);
        break;
    }
    self->x = x;
    func_0036F0C4(self);
}
