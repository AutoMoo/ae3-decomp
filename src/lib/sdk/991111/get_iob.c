#include "common.h"

typedef struct {
    s32 a, b, c, d;
} Iob;

extern s32 D_006A1828;
extern Iob D_0076D4C0[];

s32 _sceFsIobSemaMK(void);
s32 func_00435B20(s32);
s32 func_00435B00(s32);

Iob *get_iob(u32 fd)
{
    Iob *iob;

    _sceFsIobSemaMK();
    func_00435B20(D_006A1828);
    if (fd >= 32) {
        func_00435B00(D_006A1828);
        return 0;
    }
    iob = &D_0076D4C0[fd];
    func_00435B00(D_006A1828);
    return iob;
}
