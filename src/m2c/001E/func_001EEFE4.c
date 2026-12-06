#include "common.h"

s32 func_001EEE34(void);
s32 func_003704E8(s32);
s32 func_001F00E4(s32);
u8 func_001EEC78(s32);

s32 func_001EEFE4(void) {
    func_001F00E4(func_003704E8(func_001EEE34()));
    return func_001EEC78(func_003704E8(func_001EEE34()));
}
