#include "common.h"

s32 func_00435D60(s32);
s32 sceSifGetOtherData(void *rd, void *src, void *dest, s32 size, s32 mode);

void func_003600A8(s32 unused, void *dest, void *src, s32 size) {
    u8 rd[0x20];
    func_00435D60(0);
    while (sceSifGetOtherData(rd, src, dest, size, 0) != 0) {
    }
}
