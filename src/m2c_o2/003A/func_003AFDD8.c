#include "common.h"

u64 *func_003AFD98(u64 *p, u16 a, u8 b, u32 c, u32 d, u32 e);

u64 *func_003AFDD8(u64 *p, u16 a, u8 b, u32 c) {
    return func_003AFD98(p, a, b, c, 0x11000000, a | 0x50000000);
}
