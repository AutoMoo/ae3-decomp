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
    s32 fd;
    s32 valid;
} FsIob;

typedef struct {
    s32 sema;          /* 0x000 */
    s32 *result;       /* 0x004 */
    s32 resultSize;    /* 0x008 */
    s32 fd;            /* 0x00C */
    s32 cmd;           /* 0x010 */
    u8 arg[0x400];     /* 0x014 */
    void *buf;         /* 0x414 */
    u32 buflen;        /* 0x418 */
    u32 arglen;        /* 0x41C */
} IoctlPkt;

extern IoctlPkt D_0076BFC0;
extern u8 D_0076CC00[];
extern u8 D_0076D6C0[];
extern s32 D_006A181C;
extern char D_0072B700[];

extern FsIob *get_iob(s32 fd);
extern s32 func_0043A840(s32 id);
extern s32 func_0043A870(void);
extern s32 sceFsInit(void);
extern void *memcpy(void *, const void *, u32);
extern s32 func_00435AE0(SemaParam *param);
extern s32 func_00435AF0(s32 sema);
extern s32 func_00435B20(s32 sema);
extern void sceSifWriteBackDCache(void *p, s32 size);
extern s32 sceFsSifCallRpc(void *cd, s32 rpc, s32 mode, void *send, s32 ssize, void *recv, s32 rsize,
                           void *end, void *endParam, s32 x);

s32 sceIoctl2(s32 fd, s32 cmd, void *arg, u32 arglen, void *buf, u32 buflen)
{
    IoctlPkt *pkt = &D_0076BFC0;
    FsIob *iob;
    SemaParam param;
    s32 result;
    s32 sema;
    s32 ok;

    iob = get_iob(fd);
    func_0043A840(0x1A);
    if (D_006A181C == 0) {
        sceFsInit();
    }
    if (iob == NULL || iob->valid == 0) {
        func_0043A870();
        return -9;
    }
    if (arglen > 0x400 || buflen > 0x400) {
        func_0043A870();
        return -22;
    }
    if (arg == NULL) {
        pkt->arglen = 0;
    } else {
        memcpy(pkt->arg, arg, arglen);
    }
    pkt->fd = iob->fd;
    pkt->cmd = cmd;
    pkt->arglen = arglen;
    param.initCount = 0;
    param.maxCount = 1;
    param.option = (u32)D_0072B700;
    sema = func_00435AE0(&param);
    pkt->sema = sema;
    pkt->result = &result;
    pkt->resultSize = 4;
    pkt->buf = buf;
    pkt->buflen = buflen;
    sceSifWriteBackDCache(&D_0076BFC0, 0x420);
    if (sceFsSifCallRpc(D_0076D6C0, 0x1A, 0, &D_0076BFC0, 0x420, D_0076CC00, 4, 0, 0, 0) < 0) {
        func_00435AF0(sema);
        func_0043A870();
        return -11;
    }
    ok = *(s32 *)((u32)D_0076CC00 | 0x20000000);
    func_0043A870();
    if (ok == 0) {
        func_00435AF0(sema);
        return -11;
    }
    func_00435B20(sema);
    func_00435AF0(sema);
    return result;
}
