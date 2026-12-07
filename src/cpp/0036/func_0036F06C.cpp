#include "common.h"

/* Release a buffer by kind: type 1 goes to func_0036EDE8, anything else is delete[] (operator delete[] =
 * _ZdaPv 0x0041A3D8, with g++'s null check, as a tail jump).
 *
 * The C below compiles to all 80 bytes of the real function. The split currently gives func_0036F06C 88 bytes:
 * the last 8 (0x0036F0BC: jr ra; nop) are unreachable after the final 'b' and are a separate empty function
 * that the split merged in, because a function ending in 'b' has no jr ra for the splitter to stop at
 * (build/hidden3.txt already lists 0x0036F0BC as a hidden function start). It is defined below as
 * func_0036F0BC; it needs "func_0036F0BC = 0x0036F0BC; // type:func" in config/symbol_addrs.txt and a re-split. */

extern "C" s32 func_0036EDE8(void *p);

struct Buf {
    s32 type;
    s32 pad[3];
    u8 *data;
};

extern "C" void func_0036F06C(Buf *b) {
    switch (b->type) {
    case 0:
    default:
        delete[] b->data;
        break;
    case 1:
        func_0036EDE8(b->data);
        break;
    }
}

extern "C" void func_0036F0BC(void) {
}
