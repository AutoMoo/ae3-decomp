#include "common.h"

extern s32 D_0072D850;
extern u8 *D_0072D854;
void *_Z31MemoryManager_allocate_dlmallocj(u32);

void *func_001014A8(s32 arg0) {
    void *ret;
    s32 state;

    if (D_0072D854 == 0) {
        D_0072D854 = _Z31MemoryManager_allocate_dlmallocj(0x270000);
    }
    if (arg0 != 0) {
        state = D_0072D850;
        if (state == 0) {
            ret = D_0072D854;
            D_0072D850 = 1;
        } else if (state == 1) {
            ret = (void *)-1;
            D_0072D850 = 2;
        } else if (state == 2) {
            ret = (void *)-1;
            D_0072D850 = 3;
        } else if (state == 3) {
            D_0072D850 = 4;
            ret = D_0072D854 + 0x26C000;
        } else {
            ret = (void *)-1;
        }
        return ret;
    }
    return D_0072D854 + (D_0072D850 < 4 ? 0x26C000 : 0x270000);
}
