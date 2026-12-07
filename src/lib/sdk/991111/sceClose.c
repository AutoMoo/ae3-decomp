#include "common.h"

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
    s32 fd;
    s32 idx;
} CloseRpc;

extern CloseRpc D_0076BFC0;
extern s32 D_006A181C;
extern Iob D_0076D4C0[];
extern u8 D_0076D6C0[];
extern s32 D_0076CC00[];
extern u8 D_0072B688[];

Iob *get_iob(s32 fd);
s32 func_0043A840(s32);
s32 func_0043A870(void);
s32 func_00435AE0(SemaParam *);
s32 func_00435AF0(s32);
s32 func_00435B20(s32);
s32 sceFsSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *, s32);

s32 sceClose(s32 fd) {
    CloseRpc *rd = &D_0076BFC0;
    Iob *iob;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;

    iob = get_iob(fd);
    func_0043A840(1);
    if (D_006A181C == 0 || iob == NULL || iob->mode == 0) {
        func_0043A870();
        return -9;
    }
    rd->fd = iob->fd;
    rd->idx = iob - D_0076D4C0;
    sp.max_count = 1;
    sp.option = (u32)D_0072B688;
    sp.init_count = 0;
    sema = func_00435AE0(&sp);
    rd->sema = sema;
    rd->rbuf = &result;
    rd->rsize = 4;
    if (sceFsSifCallRpc(D_0076D6C0, 1, 0, rd, 0x14, D_0076CC00, 4, 0, 0, 0) < 0) {
        func_00435AF0(sema);
        func_0043A870();
        return -11;
    }
    iob->mode = 0;
    ok = *(s32 *)((u32)D_0076CC00 | 0x20000000);
    func_0043A870();
    if (ok == 0) {
        func_00435AF0(sema);
        return -11;
    }
    func_00435B20(sema);
    func_00435AF0(sema);
    if (result < 0) {
        return result;
    }
    return 0;
}
