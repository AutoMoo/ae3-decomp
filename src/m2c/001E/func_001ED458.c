#include "common.h"
u16 func_001ED458(u16 c)
{
    u16 t = c + 0x1D;
    if (t < 0x80) {
        return c;
    }
    switch (t) {
    case 0xC0 ... 0xD6:
        return t - 0x20;
    case 0xD8 ... 0xFF:
        return t - 0x6E;
    }
    return c;
}
