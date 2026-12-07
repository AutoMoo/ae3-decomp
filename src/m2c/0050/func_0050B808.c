#include "common.h"
s32 func_0050AF04(s32, s32);
void func_0050B808(void *self, s32 *first, s32 *last) {
    while (first < last) {
        func_0050AF04(*first++, 0x80);
    }
}
