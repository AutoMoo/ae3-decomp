#include "common.h"

typedef struct {
    u8 pad[0x7C];
    s32 dma;
} Pad2Side;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 dma;
    u8 rest[0x334 - 12];
} Pad2Work;

extern Pad2Side *scePad2GetSide(s32 port);
extern Pad2Work D_007525D0[];

s32 scePad2CheckDma(s32 port) {
    s32 dma = scePad2GetSide(port)->dma;

    if (dma == 0) {
        return 0;
    }
    if (dma == D_007525D0[port].dma) {
        return 0;
    }
    D_007525D0[port].dma = dma;
    return 1;
}
