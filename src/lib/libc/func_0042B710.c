typedef struct Reent {
    char pad0[0x38];
    int sdidinit;
} Reent;

typedef struct SBuf {
    unsigned char *base;
    int size;
} SBuf;

typedef struct File {
    unsigned char *p;
    int r;
    int w;
    short flags;
    short file;
    SBuf bf;
    int lbfsize;
    void *cookie;
    int (*read)(void *, char *, int);
    int (*write)(void *, const char *, int);
    int (*seek)(void *, int, int);
    int (*close)(void *);
    SBuf ub;
    unsigned char *up;
    int ur;
    unsigned char ubuf[3];
    unsigned char nbuf[1];
    SBuf lb;
    int blksize;
    int offset;
    Reent *data;
} File;

extern Reent *D_006A1300;
int __sinit(Reent *);
int fflush(File *);
int __smakebuf(File *);
int _fwalk(Reent *, int (*)(File *));
int _free_r(Reent *, void *);
int func_0042B6E0(File *);

int func_0042B710(File *fp)
{
    if (fp->data == 0)
        fp->data = D_006A1300;
    if (!fp->data->sdidinit)
        __sinit(fp->data);

    fp->r = 0;
    if (fp->flags & 0x20)
        return -1;

    if ((fp->flags & 0x4) == 0) {
        if ((fp->flags & 0x10) == 0)
            return -1;
        if (fp->flags & 0x8) {
            if (fflush(fp))
                return -1;
            fp->flags &= ~0x8;
            fp->w = 0;
            fp->lbfsize = 0;
        }
        fp->flags |= 0x4;
    } else {
        if (fp->ub.base != 0) {
            if (fp->ub.base != fp->ubuf)
                _free_r(fp->data, fp->ub.base);
            fp->ub.base = 0;
            if ((fp->r = fp->ur) != 0) {
                fp->p = fp->up;
                return 0;
            }
        }
    }

    if (fp->bf.base == 0)
        __smakebuf(fp);

    if (fp->flags & (0x1 | 0x2))
        _fwalk(fp->data, func_0042B6E0);

    fp->p = fp->bf.base;
    fp->r = (*fp->read)(fp->cookie, (char *)fp->p, fp->bf.size);
    fp->flags &= ~0x2000;
    if (fp->r <= 0) {
        if (fp->r == 0)
            fp->flags |= 0x20;
        else {
            fp->r = 0;
            fp->flags |= 0x40;
        }
        return -1;
    }
    return 0;
}

int func_0042B880(File *fp)
{
    if (func_0042B710(fp) == 0) {
        fp->r--;
        return *fp->p++;
    }
    return -1;
}
