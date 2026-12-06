#include "common.h"

typedef struct {
    s32 flags0;
    s32 flags1;
} Pad6496F8;

extern s32 D_00635470;
extern Pad6496F8 D_006496F8;
extern u8 D_006354E0;
extern u8 D_006354E1;

void func_00159E40(void) {
    if (D_00635470 == 0) {
        s32 one = 1;
        if ((D_006496F8.flags1 & 1) && !(D_006496F8.flags0 & 0x400)) {
            if (D_006354E0 != 0) {
                D_006354E0 = 0;
            } else if (D_006354E1 != 0) {
                D_006354E1 = 0;
                D_006354E0 = one;
            } else {
                D_006354E1 = one;
            }
        }
    }
}
