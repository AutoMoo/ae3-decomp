/* newlib __sbprintf: vfprintf into a temporary buffered FILE, for unbuffered streams. */
#include "common.h"

struct __sbuf_0042FF00 {
    u8 *_base;
    s32 _size;
};

typedef struct FILE_0042FF00 {
    u8 *_p;
    s32 _r;
    s32 _w;
    s16 _flags;
    s16 _file;
    struct __sbuf_0042FF00 _bf;
    s32 _lbfsize;
    void *_cookie;
    void *_read;
    void *_write;
    void *_seek;
    void *_close;
    struct __sbuf_0042FF00 _ub;
    u8 *_up;
    s32 _ur;
    u8 _ubuf[3];
    u8 _nbuf[1];
    struct __sbuf_0042FF00 _lb;
    s32 _blksize;
    s32 _offset;
    void *_data;
} FILE_0042FF00;

s32 func_0042FFB0(FILE_0042FF00 *fp, const char *fmt, void *ap);
s32 fflush(FILE_0042FF00 *fp);
s32 func_0042F258(FILE_0042FF00 *fp, const char *fmt, void *ap);



s32 func_0042F1A8(FILE_0042FF00 *fp, const char *fmt, void *ap)
{
    s32 ret;
    FILE_0042FF00 fake;
    u8 buf[1024];

    fake._data = fp->_data;
    fake._flags = fp->_flags & ~0x0002;
    fake._file = fp->_file;
    fake._cookie = fp->_cookie;
    fake._write = fp->_write;

    fake._bf._base = fake._p = buf;
    fake._bf._size = fake._w = 1024;
    fake._lbfsize = 0;

    ret = func_0042F258(&fake, fmt, ap);
    if (ret >= 0 && fflush(&fake))
        ret = -1;
    if (fake._flags & 0x0040)
        fp->_flags |= 0x0040;
    return ret;
}
