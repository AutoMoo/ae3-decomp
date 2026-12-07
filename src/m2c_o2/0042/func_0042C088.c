#include "common.h"

typedef struct {
    u8 pad0[0xC];
    u16 flags;
    s16 file;
    u8 pad10[0x54 - 0x10];
    void *data;
} FILE_;

s64 func_00433F10(void *r, s32 fd, s64 off, s32 whence);
s64 func_004328C0(void *r, s32 fd, const char *buf, s32 n);

s32 func_0042C088(void *cookie, const char *buf, s32 n)
{
    FILE_ *fp = (FILE_ *)cookie;
    if (fp->flags & 0x100) {
        func_00433F10(fp->data, fp->file, 0, 2);
    }
    fp->flags &= ~0x1000;
    return func_004328C0(fp->data, fp->file, buf, n);
}
