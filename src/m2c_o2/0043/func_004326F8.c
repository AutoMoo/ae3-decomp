typedef struct {
    unsigned char *_base;
    int _size;
} __sbuf;

typedef struct {
    unsigned char *_p;
    int _r;
    int _w;
    short _flags;
    short _file;
    __sbuf _bf;
    int _lbfsize;
    void *_cookie;
    void *_read;
    void *_write;
    void *_seek;
    void *_close;
    __sbuf _ub;
    unsigned char *_up;
    int _ur;
    unsigned char _ubuf[3];
    unsigned char _nbuf[1];
    __sbuf _lb;
    int _blksize;
    int _offset;
    void *_data;
} FILE;

extern void *D_006A1300;
extern int func_0042FFB0(FILE *, const char *, void *);

int func_004326F8(char *str, const char *fmt, void *ap)
{
    int ret;
    FILE f;

    f._flags = 0x208;
    f._bf._base = f._p = (unsigned char *)str;
    f._bf._size = f._w = 0x7FFFFFFF;
    f._data = D_006A1300;
    ret = func_0042FFB0(&f, fmt, ap);
    *f._p = 0;
    return ret;
}
