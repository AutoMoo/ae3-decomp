struct _atexit {
    struct _atexit *_next;
    int _ind;
    void (*_fns[32])(void);
};

struct _reent {
    char _pad0[0x3C];
    void (*__cleanup)(struct _reent *);
    char _pad1[0x148 - 0x40];
    struct _atexit *_atexit;
};

extern struct _reent *D_006A1300;
extern void func_00100380(int) __attribute__((noreturn));

void exit(int code)
{
    register struct _atexit *p;
    register int n;

    for (p = D_006A1300->_atexit; p; p = p->_next)
        for (n = p->_ind; --n >= 0;)
            (*p->_fns[n])();
    if (D_006A1300->__cleanup)
        (*D_006A1300->__cleanup)(D_006A1300);
    func_00100380(code);
}
