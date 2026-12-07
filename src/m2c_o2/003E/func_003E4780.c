#include "common.h"

/* expat xmltok.c checkCharRefNumber(); D_00725CE8 = latin1_encoding, type[] at +0x48 */
extern u8 D_00725CE8[];

s32 func_003E4780(s32 result)
{
    switch (result >> 8) {
    case 0xD8: case 0xD9: case 0xDA: case 0xDB:
    case 0xDC: case 0xDD: case 0xDE: case 0xDF:
        return -1;
    case 0:
        if (D_00725CE8[0x48 + result] == 0) {
            return -1;
        }
        break;
    case 0xFF:
        if (result == 0xFFFE || result == 0xFFFF) {
            return -1;
        }
        break;
    }
    return result;
}
