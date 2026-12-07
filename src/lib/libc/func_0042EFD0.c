typedef struct Reent {
    int _errno;
    void *_stdin, *_stdout, *_stderr;
    int _inc;
    char _emergency[25];
    int _current_category;
    const char *_current_locale;
    int __sdidinit;
} Reent;

typedef struct sbuf {
    unsigned char *_base;
    int _size;
} sbuf;

typedef struct sFILE {
    unsigned char *_p;
    int _r;
    int _w;
    short _flags;
    short _file;
    sbuf _bf;
    int _lbfsize;
    void *_cookie;
    int (*_read)(void *, char *, int);
    int (*_write)(void *, const char *, int);
    long (*_seek)(void *, long, int);
    int (*_close)(void *);
    sbuf _ub;
    unsigned char *_up;
    int _ur;
    unsigned char _ubuf[3];
    unsigned char _nbuf[1];
    sbuf _lb;
    int _blksize;
    int _offset;
    Reent *_data;
} sFILE;

extern Reent *D_006A1300;
void __sinit(Reent *);
int fflush(sFILE *);
int func_0042EEE8(sFILE *);

#define EOF (-1)
#define __SRD 0x0004
#define __SWR 0x0008
#define __SRW 0x0010
#define __SEOF 0x0020

int func_0042EFD0(int c, sFILE *fp)
{
    if (c == EOF)
        return EOF;

    if (fp->_data == 0)
        fp->_data = D_006A1300;
    if (!fp->_data->__sdidinit)
        __sinit(fp->_data);

    fp->_flags &= ~__SEOF;

    if ((fp->_flags & __SRD) == 0) {
        if ((fp->_flags & __SRW) == 0)
            return EOF;
        if (fp->_flags & __SWR) {
            if (fflush(fp))
                return EOF;
            fp->_flags &= ~__SWR;
            fp->_w = 0;
            fp->_lbfsize = 0;
        }
        fp->_flags |= __SRD;
    }
    c = (unsigned char)c;

    if (fp->_ub._base != 0) {
        if (fp->_r >= fp->_ub._size && func_0042EEE8(fp))
            return EOF;
        *--fp->_p = c;
        fp->_r++;
        return c;
    }

    if (fp->_bf._base != 0 && fp->_p > fp->_bf._base && fp->_p[-1] == c) {
        fp->_p--;
        fp->_r++;
        return c;
    }

    fp->_ur = fp->_r;
    fp->_up = fp->_p;
    fp->_ub._base = fp->_ubuf;
    fp->_ub._size = sizeof(fp->_ubuf);
    fp->_ubuf[sizeof(fp->_ubuf) - 1] = c;
    fp->_p = &fp->_ubuf[sizeof(fp->_ubuf) - 1];
    fp->_r = 1;
    return c;
}
