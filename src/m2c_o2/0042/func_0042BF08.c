#include <stdarg.h>

struct __sbuf {
    unsigned char *_base;
    int _size;
};

struct _reent;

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
    long (*_seek)(void *, long, int);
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

extern struct _reent *D_006A1300;
extern unsigned int strlen(const char *);
extern int func_0042BF00(void *, char *, int);
extern int func_004318B0(struct _reent *, FILE *, const char *, va_list);

int func_0042BF08(const char *str, const char *fmt, ...)
{
    int ret;
    va_list ap;
    FILE f;

    f._flags = 4;
    f._bf._base = f._p = (unsigned char *)str;
    f._bf._size = f._r = strlen(str);
    f._read = func_0042BF00;
    f._ub._base = 0;
    f._lb._base = 0;
    f._data = D_006A1300;
    va_start(ap, fmt);
    ret = func_004318B0(D_006A1300, &f, fmt, ap);
    va_end(ap);
    return ret;
}
