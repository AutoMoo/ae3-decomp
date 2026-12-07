#include "common.h"

typedef struct {
    u8 pad0[0x10];
    u8 *dbuf;
    u8 pad14[0x334 - 0x14];
} Pad2Port;

extern Pad2Port D_007525D0[];
void *memset(void *, int, unsigned int);

void scePad2InitDmaDBuff(int port)
{
    u8 *p = D_007525D0[port].dbuf;
    int i;

    for (i = 1; i >= 0; i--) {
        p[0] = 0;
        *(int *)(p + 0x7C) = 0;
        p[1] = 0;
        p[3] = 0;
        p[2] = 0;
        *(int *)(p + 4) = 0;
        memset(p + 0x1C, 0xFF, 0x20);
        p += 0x80;
    }
}
