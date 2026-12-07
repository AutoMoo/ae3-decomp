/* __svfscanf_r (newlib vfscanf.c, 4.4BSD-derived): the scanf engine. EE GCC long is 64-bit. */
#include <stdarg.h>

typedef unsigned int size_t;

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
} FILE;

struct _reent;

extern const char _ctype_[];
#define _U 01
#define _S 010
#define isspace(c) ((_ctype_ + 1)[(unsigned)(c)] & _S)
#define isupper(c) ((_ctype_ + 1)[(unsigned)(c)] & _U)

int func_0042B710(FILE *fp);                                        /* __srefill */
size_t func_004293E0(void *, size_t, size_t, FILE *);              /* fread */
int func_0042EFD0(int, FILE *);                                    /* ungetc */
long func_0042E730(struct _reent *, const char *, char **, int);   /* _strtol_r */
unsigned long func_0042EBE8(struct _reent *, const char *, char **, int); /* _strtoul_r */
double func_0042D580(struct _reent *, const char *, char **);      /* _strtod_r */
char *func_00432540(char *, char *);                                /* __sccl */
int sprintf(char *, const char *, ...);

#define __srefill func_0042B710
#define fread func_004293E0
#define ungetc func_0042EFD0
#define _strtol_r func_0042E730
#define _strtoul_r func_0042EBE8
#define _strtod_r func_0042D580
#define __sccl func_00432540

#define BUF 350
#define MAX_LONG_LEN ((8 * sizeof (long) - 1) * 4 / 13 + 2)

#define LONG 0x01
#define LONGDBL 0x02
#define SHORT 0x04
#define SUPPRESS 0x08
#define POINTER 0x10
#define NOSKIP 0x20

#define SIGNOK 0x40
#define NDIGITS 0x80
#define DPTOK 0x100
#define EXPOK 0x200
#define PFXOK 0x100
#define NZDIGITS 0x200

#define CT_CHAR 0
#define CT_CCL 1
#define CT_STRING 2
#define CT_INT 3
#define CT_FLOAT 4

#define u_char char
#define u_long unsigned long

#define BufferEmpty (fp->_r <= 0 && __srefill(fp))

int func_004318B0(struct _reent *rptr, register FILE *fp, char const *fmt0, va_list ap)
{
    register u_char *fmt = (u_char *)fmt0;
    register int c;
    register size_t width;
    register char *p;
    register int n;
    register int flags;
    register char *p0;
    int nassigned;
    int nread;
    int base = 0;
    int nbytes = 1;
    int wc;

    u_long (*ccfn)() = 0;
    char ccltab[256];
    char buf[BUF];
    char *lptr;

    short *sp;
    int *ip;
    float *flp;
    double *ldp;
    double *dp;
    long *lp;

    static const short basefix[17] = { 10, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16 };

    nassigned = 0;
    nread = 0;
    for (;;) {
        wc = *fmt;
        fmt += nbytes;
        if (wc == 0)
            return nassigned;
        if (nbytes == 1 && isspace(wc)) {
            for (;;) {
                if (BufferEmpty || !isspace(*fp->_p))
                    break;
                nread++, fp->_r--, fp->_p++;
            }
            continue;
        }
        if (wc != '%')
            goto literal;
        width = 0;
        flags = 0;

    again:
        c = *fmt++;

        switch (c) {
        case '%':
        literal:
            lptr = fmt - nbytes;
            for (n = 0; n < nbytes; ++n) {
                if (BufferEmpty)
                    goto input_failure;
                if (*fp->_p != *lptr)
                    goto match_failure;
                fp->_r--, fp->_p++;
                nread++;
                ++lptr;
            }
            continue;

        case '*':
            flags |= SUPPRESS;
            goto again;
        case 'l':
            flags |= LONG;
            goto again;
        case 'L':
            flags |= LONGDBL;
            goto again;
        case 'h':
            flags |= SHORT;
            goto again;

        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
            width = width * 10 + c - '0';
            goto again;

        case 'D':
            flags |= LONG;
            /* FALLTHROUGH */
        case 'd':
            c = CT_INT;
            ccfn = (u_long (*)())_strtol_r;
            base = 10;
            break;

        case 'i':
            c = CT_INT;
            ccfn = (u_long (*)())_strtol_r;
            base = 0;
            break;

        case 'O':
            flags |= LONG;
            /* FALLTHROUGH */
        case 'o':
            c = CT_INT;
            ccfn = _strtoul_r;
            base = 8;
            break;

        case 'u':
            c = CT_INT;
            ccfn = _strtoul_r;
            base = 10;
            break;

        case 'X':
        case 'x':
            flags |= PFXOK;
            c = CT_INT;
            ccfn = _strtoul_r;
            base = 16;
            break;

        case 'E':
        case 'G':
        case 'e':
        case 'f':
        case 'g':
            c = CT_FLOAT;
            break;

        case 's':
            c = CT_STRING;
            break;

        case '[':
            fmt = __sccl(ccltab, fmt);
            flags |= NOSKIP;
            c = CT_CCL;
            break;

        case 'c':
            flags |= NOSKIP;
            c = CT_CHAR;
            break;

        case 'p':
            flags |= POINTER | PFXOK;
            c = CT_INT;
            ccfn = _strtoul_r;
            base = 16;
            break;

        case 'n':
            if (flags & SUPPRESS)
                continue;
            if (flags & SHORT) {
                sp = va_arg(ap, short *);
                *sp = nread;
            } else if (flags & LONG) {
                lp = va_arg(ap, long *);
                *lp = nread;
            } else {
                ip = va_arg(ap, int *);
                *ip = nread;
            }
            continue;

        case '\0':
            return -1;

        default:
            if (isupper(c))
                flags |= LONG;
            c = CT_INT;
            ccfn = (u_long (*)())_strtol_r;
            base = 10;
            break;
        }

        if (BufferEmpty)
            goto input_failure;

        if ((flags & NOSKIP) == 0) {
            while (isspace(*fp->_p)) {
                nread++;
                if (--fp->_r > 0)
                    fp->_p++;
                else if (__srefill(fp))
                    goto input_failure;
            }
        }

        switch (c) {

        case CT_CHAR:
            if (width == 0)
                width = 1;
            if (flags & SUPPRESS) {
                size_t sum = 0;

                for (;;) {
                    if ((n = fp->_r) < (int)width) {
                        sum += n;
                        width -= n;
                        fp->_p += n;
                        if (__srefill(fp)) {
                            if (sum == 0)
                                goto input_failure;
                            break;
                        }
                    } else {
                        sum += width;
                        fp->_r -= width;
                        fp->_p += width;
                        break;
                    }
                }
                nread += sum;
            } else {
                size_t r = fread((void *)va_arg(ap, char *), 1, width, fp);

                if (r == 0)
                    goto input_failure;
                nread += r;
                nassigned++;
            }
            break;

        case CT_CCL:
            if (width == 0)
                width = ~0;
            if (flags & SUPPRESS) {
                n = 0;
                while (ccltab[*fp->_p]) {
                    n++, fp->_r--, fp->_p++;
                    if (--width == 0)
                        break;
                    if (BufferEmpty) {
                        if (n == 0)
                            goto input_failure;
                        break;
                    }
                }
                if (n == 0)
                    goto match_failure;
            } else {
                p0 = p = va_arg(ap, char *);
                while (ccltab[*fp->_p]) {
                    fp->_r--;
                    *p++ = *fp->_p++;
                    if (--width == 0)
                        break;
                    if (BufferEmpty) {
                        if (p == p0)
                            goto input_failure;
                        break;
                    }
                }
                n = p - p0;
                if (n == 0)
                    goto match_failure;
                *p = 0;
                nassigned++;
            }
            nread += n;
            break;

        case CT_STRING:
            if (width == 0)
                width = ~0;
            if (flags & SUPPRESS) {
                n = 0;
                while (!isspace(*fp->_p)) {
                    n++, fp->_r--, fp->_p++;
                    if (--width == 0)
                        break;
                    if (BufferEmpty)
                        break;
                }
                nread += n;
            } else {
                p0 = p = va_arg(ap, char *);
                while (!isspace(*fp->_p)) {
                    fp->_r--;
                    *p++ = *fp->_p++;
                    if (--width == 0)
                        break;
                    if (BufferEmpty)
                        break;
                }
                *p = 0;
                nread += p - p0;
                nassigned++;
            }
            continue;

        case CT_INT:
            if (--width > sizeof(buf) - 2)
                width = sizeof(buf) - 2;
            width++;
            flags |= SIGNOK | NDIGITS | NZDIGITS;
            for (p = buf; width; width--) {
                c = *fp->_p;
                switch (c) {
                case '0':
                    if (base == 0) {
                        base = 8;
                        flags |= PFXOK;
                    }
                    if (flags & NZDIGITS)
                        flags &= ~(SIGNOK | NZDIGITS | NDIGITS);
                    else
                        flags &= ~(SIGNOK | PFXOK | NDIGITS);
                    goto ok;

                case '1':
                case '2':
                case '3':
                case '4':
                case '5':
                case '6':
                case '7':
                    base = basefix[base];
                    flags &= ~(SIGNOK | PFXOK | NDIGITS);
                    goto ok;

                case '8':
                case '9':
                    base = basefix[base];
                    if (base <= 8)
                        break;
                    flags &= ~(SIGNOK | PFXOK | NDIGITS);
                    goto ok;

                case 'A':
                case 'B':
                case 'C':
                case 'D':
                case 'E':
                case 'F':
                case 'a':
                case 'b':
                case 'c':
                case 'd':
                case 'e':
                case 'f':
                    if (base <= 10)
                        break;
                    flags &= ~(SIGNOK | PFXOK | NDIGITS);
                    goto ok;

                case '+':
                case '-':
                    if (flags & SIGNOK) {
                        flags &= ~SIGNOK;
                        goto ok;
                    }
                    break;

                case 'x':
                case 'X':
                    if (flags & PFXOK && p == buf + 1) {
                        base = 16;
                        flags &= ~PFXOK;
                        goto ok;
                    }
                    break;
                }
                break;
            ok:
                *p++ = c;
                if (--fp->_r > 0)
                    fp->_p++;
                else if (__srefill(fp))
                    break;
            }
            if (flags & NDIGITS) {
                if (p > buf)
                    (void)ungetc(*(u_char *)--p, fp);
                goto match_failure;
            }
            c = ((u_char *)p)[-1];
            if (c == 'x' || c == 'X') {
                --p;
                (void)ungetc(c, fp);
            }
            if ((flags & SUPPRESS) == 0) {
                u_long res;

                *p = 0;
                res = (*ccfn)(rptr, buf, (char **)0, base);
                if (flags & POINTER)
                    *(va_arg(ap, char **)) = (char *)res;
                else if (flags & SHORT) {
                    sp = va_arg(ap, short *);
                    *sp = res;
                } else if (flags & LONG) {
                    lp = va_arg(ap, long *);
                    *lp = res;
                } else {
                    ip = va_arg(ap, int *);
                    *ip = res;
                }
                nassigned++;
            }
            nread += p - buf;
            break;

        case CT_FLOAT: {
            long leading_zeroes = 0;
            long zeroes, exp_adjust;
            char *exp_start = 0;

            if (--width > sizeof(buf) - 2)
                width = sizeof(buf) - 2;
            width++;
            flags |= SIGNOK | NDIGITS | DPTOK | EXPOK;
            zeroes = 0;
            exp_adjust = 0;
            for (p = buf; width;) {
                c = *fp->_p;
                switch (c) {
                case '0':
                    if (flags & NDIGITS) {
                        flags &= ~SIGNOK;
                        zeroes++;
                        goto fskip;
                    }
                    /* Fall through.  */
                case '1':
                case '2':
                case '3':
                case '4':
                case '5':
                case '6':
                case '7':
                case '8':
                case '9':
                    flags &= ~(SIGNOK | NDIGITS);
                    goto fok;

                case '+':
                case '-':
                    if (flags & SIGNOK) {
                        flags &= ~SIGNOK;
                        goto fok;
                    }
                    break;
                case '.':
                    if (flags & DPTOK) {
                        flags &= ~(SIGNOK | DPTOK);
                        leading_zeroes = zeroes;
                        goto fok;
                    }
                    break;
                case 'e':
                case 'E':
                    if ((flags & (NDIGITS | EXPOK)) == EXPOK || ((flags & EXPOK) && zeroes)) {
                        if (!(flags & DPTOK)) {
                            exp_adjust = zeroes - leading_zeroes;
                            exp_start = p;
                        }
                        flags = (flags & ~(EXPOK | DPTOK)) | SIGNOK | NDIGITS;
                        zeroes = 0;
                        goto fok;
                    }
                    break;
                }
                break;
            fok:
                *p++ = c;
                width--;
            fskip:
                ++nread;
                if (--fp->_r > 0)
                    fp->_p++;
                else if (__srefill(fp))
                    break;
            }
            if (zeroes)
                flags &= ~NDIGITS;
            if (flags & NDIGITS) {
                if (flags & EXPOK) {
                    while (p > buf)
                        ungetc(*(u_char *)--p, fp);
                    goto match_failure;
                }
                c = *(u_char *)--p;
                --nread;
                if (c != 'e' && c != 'E') {
                    (void)ungetc(c, fp);
                    c = *(u_char *)--p;
                    --nread;
                }
                (void)ungetc(c, fp);
            }
            if ((flags & SUPPRESS) == 0) {
                double res;
                long new_exp;

                *p = 0;
                if ((flags & (DPTOK | EXPOK)) == EXPOK) {
                    exp_adjust = zeroes - leading_zeroes;
                    new_exp = -exp_adjust;
                    exp_start = p;
                } else if (exp_adjust)
                    new_exp = _strtol_r(rptr, (exp_start + 1), 0, 10) - exp_adjust;
                if (exp_adjust) {
                    if (exp_start >= buf + sizeof(buf) - MAX_LONG_LEN)
                        exp_start = buf + sizeof(buf) - MAX_LONG_LEN - 1;
                    sprintf(exp_start, "e%ld", new_exp);
                }
                res = _strtod_r(rptr, buf, 0);
                if (flags & LONG) {
                    dp = va_arg(ap, double *);
                    *dp = res;
                } else if (flags & LONGDBL) {
                    ldp = va_arg(ap, double *);
                    *ldp = res;
                } else {
                    flp = va_arg(ap, float *);
                    *flp = res;
                }
                nassigned++;
            }
            break;
        }
        }
    }
input_failure:
    return nassigned ? nassigned : -1;
match_failure:
    return nassigned;
}
