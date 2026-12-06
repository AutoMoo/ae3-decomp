#include "common.h"

extern s32 func_001D2188(void);
extern u8 func_00246F88(void *a, s32 b);
extern u8 D_00714BE0[];

s32 func_00367180(void) {
    return func_00246F88(D_00714BE0, func_001D2188());
}
