#include "common.h"

extern s32 D_006981D0;
extern s32 D_006981C8;
extern s32 D_00697F3C;
extern s32 D_00697F40;
extern s32 D_00697F44;
extern s32 D_00697F48;
extern char D_007140C0[];
s32 func_00368C30(s32);
s32 func_0036886C(s32, s32, char *);

s32 func_003633E8(s32 kind)
{
    switch (kind) {
    case 1:
    case 2:
        func_00368C30(D_006981D0);
        return func_00368C30(D_006981D0);
    case 3:
        if (D_00697F3C == 0) {
            D_00697F3C = func_0036886C(D_006981C8, D_00697F40, D_007140C0);
        }
        return D_00697F3C;
    case 4:
    case 5:
        if (D_00697F44 == 0) {
            D_00697F44 = func_0036886C(D_006981C8, D_00697F48, D_007140C0);
        }
        return D_00697F44;
    }
    return 0;
}
