#include "common.h"

struct _reent;

struct __sbuf {
    unsigned char *_base;
    int _size;
};

typedef struct __sFILE {
    unsigned char *_p;
    int _r;
    int _w;
    unsigned short _flags;
    short _file;
    struct __sbuf _bf;
    int _lbfsize;
    void *_cookie;
    int (*_read)(void *, char *, int);
    int (*_write)(void *, const char *, int);
    int (*_seek)(void *, int, int);
    int (*_close)(void *);
    struct __sbuf _ub;
    unsigned char *_up;
    int _ur;
    unsigned char _ubuf[3];
    unsigned char _nbuf[1];
    struct __sbuf _lb;
    int _blksize;
    int _offset;
    struct _reent *_data;
} FILE;

struct _reent {
    char pad[0x38];
    int __sdidinit;
};

extern struct _reent *D_006A1300;
int __sinit(struct _reent *);
int fflush(FILE *);
int _free_r(struct _reent *, void *);

int func_00428D40(FILE *fp)
{
    int r;

    if (fp == NULL)
        return 0;
    if (fp->_data == NULL)
        fp->_data = D_006A1300;
    if (!fp->_data->__sdidinit)
        __sinit(fp->_data);
    if (fp->_flags == 0)
        return 0;
    r = fp->_flags & 8 ? fflush(fp) : 0;
    if (fp->_close != NULL && (*fp->_close)(fp->_cookie) < 0)
        r = -1;
    if (fp->_flags & 0x80)
        _free_r(fp->_data, fp->_bf._base);
    if (fp->_ub._base) {
        if (fp->_ub._base != fp->_ubuf)
            _free_r(fp->_data, fp->_ub._base);
        fp->_ub._base = NULL;
    }
    if (fp->_lb._base) {
        _free_r(fp->_data, fp->_lb._base);
        fp->_lb._base = NULL;
    }
    fp->_flags = 0;
    return r;
}
