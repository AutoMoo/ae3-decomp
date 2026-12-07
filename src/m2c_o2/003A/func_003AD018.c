#include "common.h"

s32 func_003AD018(u32 arg0) {
    s32 ret = 0;
    switch (arg0) {
    case 2:
    case 10:
        ret = 16;
        break;
    case 19:
        ret = 8;
        break;
    case 20:
        ret = 4;
        break;
    case 0:
    case 1:
    case 27:
    case 36:
        ret = 32;
        break;
    case 44:
        ret = 32;
        break;
    }
    return ret;
}
