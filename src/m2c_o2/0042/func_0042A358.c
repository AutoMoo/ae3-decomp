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
extern int __sfvwrite(FILE *fp, struct __suio *uio);

size_t func_0042A358(const void *buf, size_t size, size_t count, FILE *fp)
{
    size_t n;
    struct __suio uio;
    struct __siov iov;

    iov.iov_base = buf;
    uio.uio_resid = iov.iov_len = n = count * size;
    uio.uio_iov = &iov;
    uio.uio_iovcnt = 1;
    if (__sfvwrite(fp, &uio) == 0)
        return count;
    return (n - uio.uio_resid) / size;
}
