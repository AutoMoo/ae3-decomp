#include "common.h"

/* libpad2 button table: one 0x334-byte block per socket, button entries from +0x14. */
typedef struct {
    s32 valid;
    s32 type; /* 1: one bit, 8: one byte (may straddle two bytes) */
    s32 offset;
    s32 shift;
} Pad2ButtonInfo;

typedef struct {
    u8 unk0[0x14];
    Pad2ButtonInfo info[50];
} Pad2Socket;

extern Pad2Socket D_007525D0[];

s32 scePad2GetButtonInfo(s32 port, u8 *data, s32 button) {
    Pad2ButtonInfo info;
    u8 v;

    info = D_007525D0[port].info[button];
    if (info.valid != 0) {
        switch (info.type) {
        case 1:
            if ((data[info.offset] >> info.shift) & 1) {
                return 0;
            }
            return 1;
        case 8:
            v = data[info.offset] >> info.shift;
            if (info.shift != 0) {
                info.offset++;
                v |= data[info.offset] << (8 - info.shift);
            }
            return v;
        }
    }
    return -1;
}
