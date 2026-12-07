#include "common.h"

struct __sbuf {
    u8 *_base;
    s32 _size;
};

struct _reent;

typedef struct __sFILE {
    u8 *_p;
    s32 _r;
    s32 _w;
    s16 _flags;
    s16 _file;
    struct __sbuf _bf;
    s32 _lbfsize;
    void *_cookie;
    void *_read;
    void *_write;
    void *_seek;
    void *_close;
    struct __sbuf _ub;
    u8 *_up;
    s32 _ur;
    u8 _ubuf[3];
    u8 _nbuf[1];
    struct __sbuf _lb;
    s32 _blksize;
    s32 _offset;
    struct _reent *_data;
} FILE;

struct _reent {
    s32 pad[14];
    s32 __sdidinit;
};

extern struct _reent *D_006A1300;

void __sinit(struct _reent *);
void _free_r(struct _reent *, void *);
s32 __smakebuf(FILE *);

s32 __swsetup(FILE *fp) {
    if (fp->_data == NULL) {
        fp->_data = D_006A1300;
    }
    if (!fp->_data->__sdidinit) {
        __sinit(fp->_data);
    }
    if ((fp->_flags & 0x8) == 0) {
        if ((fp->_flags & 0x10) == 0) {
            return -1;
        }
        if (fp->_flags & 0x4) {
            if (fp->_ub._base != NULL) {
                if (fp->_ub._base != fp->_ubuf) {
                    _free_r(fp->_data, fp->_ub._base);
                }
                fp->_ub._base = NULL;
            }
            fp->_flags &= ~0x24;
            fp->_r = 0;
            fp->_p = fp->_bf._base;
        }
        fp->_flags |= 0x8;
    }
    if (fp->_bf._base == NULL) {
        __smakebuf(fp);
    }
    if (fp->_flags & 0x1) {
        fp->_w = 0;
        fp->_lbfsize = -fp->_bf._size;
    } else {
        fp->_w = (fp->_flags & 0x2) ? 0 : fp->_bf._size;
    }
    return 0;
}
