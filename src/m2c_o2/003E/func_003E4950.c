#include "common.h"

extern u8 D_00724AA0[];
extern u32 D_007244A0[];

typedef struct {
    u8 pad[0x180];
    s32 (*convert)(void *, const char *);
    void *userData;
} UnknownEncoding;

s32 func_003E4950(UnknownEncoding *enc, const char *p)
{
    s32 c = enc->convert(enc->userData, p);
    if (c & ~0xFFFF)
        return 0;
    return D_007244A0[(D_00724AA0[c >> 8] << 3) + ((c & 0xFF) >> 5)] & (1 << ((c & 0xFF) & 0x1F));
}
