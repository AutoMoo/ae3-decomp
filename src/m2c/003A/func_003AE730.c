#include "common.h"

void func_003AE730(void *arg0, s64 arg1) {
    *(s64 *)((u8 *)arg0 + 0x10) = (*(s64 *)((u8 *)arg0 + 0x10) & ~(1LL << 34)) | (arg1 << 34);
}
