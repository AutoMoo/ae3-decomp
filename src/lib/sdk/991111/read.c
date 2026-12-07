#include "common.h"

extern s32 D_006A1780;
s32 sceTtyInit(void);
s32 sceTtyRead(void *buf, s32 n);

s32 read(s32 fd, void *buf, s32 n) {
    if (fd == 0) {
        if (D_006A1780 == 0) {
            if (sceTtyInit() == 0) {
                return -1;
            }
            D_006A1780 = 1;
        }
        return sceTtyRead(buf, n);
    }
    return -1;
}
