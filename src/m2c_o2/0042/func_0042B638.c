typedef unsigned int size_t;

struct __siov {
    const void *iov_base;
    size_t iov_len;
};

struct __suio {
    struct __siov *uio_iov;
    int uio_iovcnt;
    int uio_resid;
};

typedef struct __sFILE FILE;

struct _reent {
    int _errno;
    FILE *_stdin;
    FILE *_stdout;
    FILE *_stderr;
};

extern int __sfvwrite(FILE *fp, struct __suio *uio);
extern size_t strlen(const char *);
extern char D_0072A550[];

int func_0042B638(struct _reent *ptr, const char *s)
{
    size_t c = strlen(s);
    struct __suio uio;
    struct __siov iov[2];

    iov[0].iov_base = s;
    iov[0].iov_len = c;
    iov[1].iov_base = D_0072A550;
    iov[1].iov_len = 1;
    uio.uio_resid = c + 1;
    uio.uio_iov = &iov[0];
    uio.uio_iovcnt = 2;

    return (__sfvwrite(ptr->_stdout, &uio) ? -1 : '\n');
}
