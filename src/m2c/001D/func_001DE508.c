#include "common.h"

s32 func_0028A31C(void);
s32 func_0028A508(s32, void *);

extern u8 D_006DB430[];
extern u8 D_006DB448[];
extern u8 D_006DB450[];
extern u8 D_006DB458[];

s32 func_001DE508(s32 arg0, u32 arg1) {
    switch (arg1) {
    case 0xFFEB:
        return func_0028A508(func_0028A31C(), D_006DB430);
    case 0xFFEE:
        return func_0028A508(func_0028A31C(), D_006DB448);
    case 0xFFED:
        return func_0028A508(func_0028A31C(), D_006DB450);
    case 0xFFEC:
        return func_0028A508(func_0028A31C(), D_006DB458);
    }
    return 0;
}
