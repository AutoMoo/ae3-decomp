#include "common.h"

extern u32 D_006A1E90;
extern u32 D_006A1E98[4];
extern s32 kFindAddress(u32 *start, u32 *end, u32 value);
extern s32 func_0043FC88(void);
s32 func_0043FE48(u32, u32);
u32 func_0043FD00(u32 start, u32 end, void *value);

void InitSystemCallTableAddress(void) {
    u32 a, b, ta, tb;

    func_0043FE48(D_006A1E98[0], D_006A1E98[1]);
    func_0043FE48(D_006A1E98[2], D_006A1E98[3]);
    a = func_0043FD00(0x80000000, 0x80080000, kFindAddress);
    b = func_0043FD00(0x80000000, 0x80080000, func_0043FC88);
    ta = a - 0x20C;
    tb = b - 0x168;
    while (ta != tb) {
        if (ta < tb) {
            a = func_0043FD00(a + 4, 0x80080000, kFindAddress);
            ta = a - 0x20C;
        } else {
            b = func_0043FD00(b + 4, 0x80080000, func_0043FC88);
            tb = b - 0x168;
        }
    }
    D_006A1E90 = ta;
}
