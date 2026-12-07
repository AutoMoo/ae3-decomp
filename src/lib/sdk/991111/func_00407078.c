#include "common.h"

typedef struct {
    s32 w[5];
    u8 name[16];
    s32 result;
    void *arg1;
    void *arg2;
} RpcBuf;

typedef struct {
    s32 w[5];
    u8 name[16];
} Arg0;

extern s32 D_0069E330;
extern s32 D_00757E00;
extern RpcBuf D_00755A40;
extern u8 D_00755940[];
extern char D_007280F8[];

s32 func_00435B20(s32 sema);
s32 func_00435B00(s32 sema);
s32 func_00407E90(const char *fmt, ...);
s32 sceSifCallRpc(void *cd, u32 rpc, u32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *end, void *endp);

s32 func_00407078(Arg0 *arg0, void *arg1, void *arg2)
{
    RpcBuf *buf;
    s32 i;
    s32 ret;

    if (D_0069E330 == 0) {
        return 0;
    }
    func_00435B20(D_00757E00);
    buf = &D_00755A40;
    buf->w[0] = arg0->w[0];
    buf->arg1 = arg1;
    buf->arg2 = arg2;
    buf->w[1] = arg0->w[1];
    buf->w[2] = arg0->w[2];
    buf->w[3] = arg0->w[3];
    buf->w[4] = arg0->w[4];
    for (i = 0; i < 16; i++) {
        buf->name[i] = arg0->name[i];
    }
    if (sceSifCallRpc(D_00755940, 0x80001301, 0, &D_00755A40, 0x90, &D_00755A40, 0x90, 0, 0) < 0) {
        func_00407E90(D_007280F8);
        func_00435B00(D_00757E00);
        return 0;
    }
    ret = buf->result;
    func_00435B00(D_00757E00);
    return ret;
}
