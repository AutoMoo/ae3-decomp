#include "common.h"

typedef struct {
    u8 pad[0x10];
    u8 *buf;
    u8 rest[0x334 - 0x14];
} Pad2Port;

extern Pad2Port D_007525D0[];
s32 func_004363D8(void *start, void *end);

void *func_00405C00(s32 port)
{
    u8 *side[2];

    side[0] = D_007525D0[port].buf;
    side[1] = side[0] + 0x80;
    func_004363D8(side[0], side[0] + 0x100);
    return side[*(s32 *)(side[0] + 0x7C) < *(s32 *)(side[1] + 0x7C)];
}
