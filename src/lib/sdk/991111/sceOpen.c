#include "common.h"
typedef char *va_list;
#define va_start(ap, last) (ap = ((va_list)__builtin_next_arg(last) - (__builtin_args_info(2) < 8 ? (8 - __builtin_args_info(2)) * 8 : 0)))
#define va_arg(ap, t) (*(t *)((ap += 8) - 8))
#define va_end(ap)

typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;

typedef struct {
    s32 fd;
    s32 mode;
    s32 pad[2];
} Iob;

typedef struct {
    s32 sema;
    void *rbuf;
    s32 rsize;
    s32 flags;
    s32 mode;
    char name[0x400];
    s32 idx;
} OpenRpc;

extern OpenRpc D_0076BFC0;
extern s32 D_006A181C;
extern s32 D_006A1828;
extern Iob D_0076D4C0[];
extern u8 D_0076D6C0[];
extern s32 D_0076CC00[];
extern u8 D_0072B670[];

Iob *new_iob(void);
s32 sceFsInit(void);
s32 func_0043A840(s32);
s32 func_0043A870(void);
s32 func_0043AB70(void);
s32 func_00435AE0(SemaParam *);
s32 func_00435AF0(s32);
s32 func_00435B00(s32);
s32 func_00435B20(s32);
s32 sceFsSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *, s32);

s32 sceOpen(const char *name, s32 flags, ...) {
    OpenRpc *rd = &D_0076BFC0;
    Iob *iob;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ret;
    s32 idx;
    s32 i;
    s32 mode;
    va_list ap;

    va_start(ap, flags);
    func_0043A840(0);
    if (D_006A181C == 0) {
        sceFsInit();
    }
    if (func_0043AB70() != 0) {
        func_0043A870();
        return 0xFFFEFFFC;
    }
    iob = new_iob();
    if (iob == NULL) {
        func_0043A870();
        return -19;
    }
    mode = va_arg(ap, s32);
    for (i = 0; i < 0x400; i++) {
        if ((rd->name[i] = name[i]) == 0) {
            break;
        }
    }
    if (i == 0x400) {
        rd->name[0x3FF] = 0;
    }
    idx = iob - D_0076D4C0;
    rd->flags = flags & 0x7FFFFFFF;
    rd->mode = mode;
    sp.max_count = 1;
    sp.option = (u32)D_0072B670;
    rd->idx = idx;
    sp.init_count = 0;
    sema = func_00435AE0(&sp);
    rd->rbuf = &result;
    rd->sema = sema;
    rd->rsize = 4;
    if (sceFsSifCallRpc(D_0076D6C0, 0, 0, &D_0076BFC0, 0x418, D_0076CC00, 4, 0, 0, 0) < 0) {
        func_00435AF0(sema);
        func_0043A870();
        return -11;
    }
    ret = *(s32 *)((u32)D_0076CC00 | 0x20000000);
    func_0043A870();
    if (ret == 0) {
        func_00435AF0(sema);
        return -11;
    }
    func_00435B20(sema);
    func_00435AF0(sema);
    if (result < 0) {
        func_00435B20(D_006A1828);
        iob->mode = 0;
        func_00435B00(D_006A1828);
        return result;
    }
    ret = idx;
    func_00435B20(D_006A1828);
    iob->fd = result;
    iob->mode |= flags;
    func_00435B00(D_006A1828);
    return ret;
}
