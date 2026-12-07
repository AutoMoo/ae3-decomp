#include "common.h"

extern s32 D_006A1780;
s32 sceTtyInit(void);
s32 sceTtyWrite(const char *buf, s32 size);

s32 write(s32 fd, const char *buf, s32 size)
{
    if (fd == 1 || fd == 2) {
        if (D_006A1780 == 0) {
            if (sceTtyInit() == 0) {
                return -1;
            }
            D_006A1780 = 1;
        }
        return sceTtyWrite(buf, size);
    }
    return -1;
}
