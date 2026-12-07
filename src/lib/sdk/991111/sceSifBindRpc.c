#include "common.h"

typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

typedef struct {
    s32 pad0[5];
    s32 pkt_addr;   /* 0x14 */
    s32 rec_id;     /* 0x18 */
    s32 client;     /* 0x1C */
    u32 sid;        /* 0x20 */
} BindPkt;

typedef struct {
    s32 paddr;      /* 0x00 */
    s32 pid;        /* 0x04 */
    s32 tid;        /* 0x08 */
    s32 mode;       /* 0x0C */
    s32 command;    /* 0x10 */
    s32 pad14[4];
    s32 server;     /* 0x24 */
} ClientData;

extern u8 D_0076BF40[];
extern u8 D_0072B5A8[];
BindPkt *func_00439268(void *);
s32 func_00439310(void *);
s32 func_00435AE0(SemaParam *);
s32 func_00435AF0(s32);
s32 func_00435B20(s32);
s32 func_00438E28(u32, void *, s32, s32, s32, s32);

s32 sceSifBindRpc(ClientData *bd, u32 request, u32 mode)
{
    SemaParam sema;
    BindPkt *bind;

    bd->command = 0;
    bd->server = 0;
    bind = func_00439268(D_0076BF40);
    if (bind == 0)
        return -1;
    bd->pid = bind->rec_id;
    bd->paddr = (s32)bind;
    bind->sid = request;
    bind->pkt_addr = (s32)bind;
    bind->client = (s32)bd;
    if (!(mode & 1)) {
        sema.maxCount = 1;
        sema.initCount = 0;
        sema.option = (u32)D_0072B5A8;
        bd->tid = func_00435AE0(&sema);
        if (bd->tid < 0) {
            func_00439310(bind);
            return -3;
        }
        if (func_00438E28(0x80000009, bind, 0x40, 0, 0, 0) == 0) {
            func_00439310(bind);
            func_00435AF0(bd->tid);
            return -2;
        }
        func_00435B20(bd->tid);
        func_00435AF0(bd->tid);
    } else {
        bd->tid = -1;
        if (func_00438E28(0x80000009, bind, 0x40, 0, 0, 0) == 0) {
            func_00439310(bind);
            return -2;
        }
    }
    return 0;
}
