/* fread (newlib): copies count*size bytes out of the stream buffer, refilling it with
 * __srefill (func_0042B710); returns the number of whole items read. */
typedef unsigned int size_t;

typedef struct {
    unsigned char *_p;
    int _r;
} FILE_;

extern void *memcpy(void *, const void *, size_t);
extern int func_0042B710(FILE_ *fp);

size_t func_004293E0(void *buf, size_t size, size_t count, FILE_ *fp)
{
    register size_t resid;
    register char *p;
    register int r;
    size_t total;

    if ((resid = count * size) == 0)
        return 0;
    if (fp->_r < 0)
        fp->_r = 0;
    total = resid;
    p = buf;
    while (resid > (r = fp->_r)) {
        (void)memcpy((void *)p, (void *)fp->_p, (size_t)r);
        fp->_p += r;
        p += r;
        resid -= r;
        if (func_0042B710(fp)) {
            return (total - resid) / size;
        }
    }
    (void)memcpy((void *)p, (void *)fp->_p, resid);
    fp->_r -= resid;
    fp->_p += resid;
    return count;
}
