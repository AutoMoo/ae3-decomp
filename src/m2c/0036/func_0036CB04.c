#include "common.h"
typedef struct {
    u8 *next_in;
    u32 avail_in;
    u32 total_in;
    u8 *next_out;
    u32 avail_out;
    u32 total_out;
    u32 f18;
} ZStream;
extern s32 inflate(ZStream *strm, s32 flush);
extern void *D_00698218;
extern u8 D_00715580[];
s32 func_0036CB04(ZStream *z, u32 end)
{
    for (;;) {
        z->total_out = end - z->f18 - z->avail_in;
        if (z->avail_in >= 0x40000) {
            if (inflate(z, 2) != 0) break;
        } else {
            return 1;
        }
    }
    D_00698218 = D_00715580;
    return 0;
}
