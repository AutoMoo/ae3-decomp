typedef struct _reent {
    char pad[0x38];
    int __sdidinit;
} REENT;

struct __sbuf {
    unsigned char *_base;
    int _size;
};

typedef struct __sFILE {
    unsigned char *_p;
    int _r;
    int _w;
    short _flags;
    short _file;
    struct __sbuf _bf;
    int _lbfsize;
    void *_cookie;
    int (*_read)(void *, char *, int);
    int (*_write)(void *, const char *, int);
    char pad28[0x54 - 0x28];
    REENT *_data;
} FILE;

extern REENT *D_006A1300;
extern int _fwalk(REENT *, int (*)(FILE *));
extern void __sinit(REENT *);

int fflush(FILE *fp)
{
    register unsigned char *p;
    register int n, t;

    if (fp == 0)
        return _fwalk(D_006A1300, fflush);

    if (fp->_data == 0)
        fp->_data = D_006A1300;
    if (!fp->_data->__sdidinit)
        __sinit(fp->_data);

    t = fp->_flags;
    if ((t & 0x8) == 0 || (p = fp->_bf._base) == 0)
        return 0;
    n = fp->_p - p;
    fp->_p = p;
    fp->_w = t & (0x1 | 0x2) ? 0 : fp->_bf._size;
    while (n > 0) {
        t = (*fp->_write)(fp->_cookie, (char *)p, n);
        if (t <= 0) {
            fp->_flags |= 0x40;
            return -1;
        }
        p += t;
        n -= t;
    }
    return 0;
}
