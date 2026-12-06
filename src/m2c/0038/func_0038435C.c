#include "common.h"

extern s32 func_001D2188(void);
extern u8 func_00246F88(void *a, s32 b);
extern u8 D_00714BE0[];
extern u8 D_0071CE30[];



s32 func_0038435C(void) {
    return func_00246F88(D_0071CE30, func_001D2188());
}
