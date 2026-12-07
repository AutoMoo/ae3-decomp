#include "common.h"

extern void *func_0041B800(u32 n);
extern void func_005B558C(void *p, void *a);
extern void func_005B55F0(void *p, void *a);
extern void func_005B5600(void *a);

void func_0035B678(void **out) {
    char a[16];
    char b[16];
    u8 *p = func_0041B800(0x20);
    func_005B558C(p, a);
    func_005B55F0(p + 0xC, b);
    func_005B5600(b);
    *out = p;
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x18) = 0;
}
