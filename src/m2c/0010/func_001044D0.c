#include "common.h"

extern s32 func_001D2188(void);
extern u8 func_00246F88(void *a, s32 b);
extern u8 D_00714BE0[];
extern s32 func_001C561C(void);
extern u8 D_006B8298[];



s32 func_001044D0(void) {
    return func_00246F88(D_006B8298, func_001C561C());
}
