#include "common.h"

struct _reent_s {
    char pad[0x3C];
    void (*cleanup)(struct _reent_s *);
};

typedef struct sFILE {
    u8 *p;
    s32 r;
    s32 w;
    s16 flags;
    s16 file;
    u8 *bf_base;
    s32 bf_size;
    s32 lbfsize;
    void *cookie;
    void *read;
    void *write;
    s32 (*seek)(void *, s32, s32);
    void *close;
    u8 *ub_base;
    s32 ub_size;
    u8 *up;
    s32 ur;
    u8 ubuf[3];
    u8 nbuf[1];
    u8 *lb_base;
    s32 lb_size;
    s32 blksize;
    s32 offset;
    struct _reent_s *data;
} sFILE;

struct stat_s {
    s16 st_dev;
    u16 st_ino;
    u32 st_mode;
    char pad[0x68];
};

extern s32 func_00429DA8(struct _reent_s *, s32, struct stat_s *);
extern void *_malloc_r(struct _reent_s *, u32);
extern s32 func_00436290(s32);
extern s32 __sseek(void *, s32, s32);
extern void func_00429150(struct _reent_s *);

void __smakebuf(sFILE *fp)
{
    u32 size;
    s32 couldbetty;
    void *p;
    struct stat_s st;

    if (fp->flags & 2) {
        fp->bf_base = fp->p = fp->nbuf;
        fp->bf_size = 1;
        return;
    }
    if (fp->file < 0 || func_00429DA8(fp->data, fp->file, &st) < 0) {
        couldbetty = 0;
        size = 0x400;
        fp->flags |= 0x800;
    } else {
        couldbetty = (st.st_mode & 0xF000) == 0x2000;
        size = 0x400;
        if ((st.st_mode & 0xF000) == 0x8000 && fp->seek == __sseek) {
            fp->flags |= 0x400;
            fp->blksize = 0x400;
        } else {
            fp->flags |= 0x800;
        }
    }
    if ((p = _malloc_r(fp->data, size)) == NULL) {
        fp->flags |= 2;
        fp->bf_base = fp->p = fp->nbuf;
        fp->bf_size = 1;
    } else {
        fp->data->cleanup = func_00429150;
        fp->flags |= 0x80;
        fp->bf_base = fp->p = p;
        fp->bf_size = size;
        if (couldbetty && func_00436290(fp->file))
            fp->flags |= 1;
    }
}
