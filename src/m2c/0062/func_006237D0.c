#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_0061F9DC (initial). */
/* Warning: missing "jr $ra" in last block of func_00623F8C (.L00623FB4). */
/* Warning: missing "jr $ra" in last block of func_00624A78 (initial). */
/* Warning: missing "jr $ra" in last block of func_00624BD8 (.L00624BF4). */
/* Warning: missing "jr $ra" in last block of func_00624CB8 (.L00624CD4). */
/* Warning: missing "jr $ra" in last block of func_006263D4 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626484 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626528 (initial). */
M2C_UNK func_00415388(s32);                         /* extern */
M2C_UNK func_004154B0(void *);                      /* extern */
M2C_UNK func_004157B8(void **);                     /* extern */
M2C_UNK func_00416420(void *);                      /* extern */
s32 func_00416B40(void *);                          /* extern */
M2C_UNK func_00416C90(void *, s32);                 /* extern */
M2C_UNK func_00417228(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3D8(s32);                         /* extern */
M2C_UNK func_0041A588();                            /* extern */
M2C_UNK func_0041A5E8();                            /* extern */
M2C_UNK func_0041B720();                            /* extern */
s32 func_0041B800(M2C_UNK);                         /* extern */
s32 func_0041B8B0(s32);                             /* extern */
M2C_UNK func_0041C880(s32, void *);                 /* extern */
M2C_UNK func_0041D268(void *);                      /* extern */
M2C_UNK func_00426670(s64);                         /* extern */
M2C_UNK func_0042B320(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0061FAE8(s64);                         /* extern */
M2C_UNK func_0061FBD0(s64);                         /* extern */
M2C_UNK func_0061FCB8(s64);                         /* extern */
M2C_UNK func_0061FDA0(s64);                         /* extern */
M2C_UNK func_0061FEE8(s64);                         /* extern */
M2C_UNK func_00622CA0(s8);                          /* extern */
M2C_UNK func_006239F8();                            /* extern */
M2C_UNK func_00623DB8(s32, s32, s32);               /* extern */
M2C_UNK func_00625DF8(void *, s32);                 /* extern */
M2C_UNK func_00625E90(void *);                      /* extern */
M2C_UNK func_006260C8(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0(s32);                         /* extern */
extern u32 D_0069E628;
extern u32 D_0069E630;
extern M2C_UNK D_006B7778;
extern M2C_UNK D_006B77A0;
extern M2C_UNK D_006B77B8;
extern M2C_UNK D_006B77E8;
extern M2C_UNK D_006B7828;
extern M2C_UNK D_006B7840;
extern M2C_UNK D_006B7858;
extern M2C_UNK D_006B78E8;
extern M2C_UNK D_006B78F8;
extern M2C_UNK D_006B7918;
extern M2C_UNK D_006B7940;
extern M2C_UNK D_006B7970;
extern M2C_UNK D_006B7C80;
extern M2C_UNK D_006B7CCC;
extern M2C_UNK D_006B7CF4;
extern M2C_UNK D_006B7D18;
extern M2C_UNK D_006B7D28;
extern s32 D_00728A58;
extern s32 D_00728A64;
extern u32 D_0072D5B8;
extern u32 D_0072D5D0;
extern u32 D_0072D5E8;
extern u32 D_0072D618;
extern u32 D_0072D620;
extern u32 D_0072D650;
extern M2C_UNK D_00772900;

s32 func_006237D0(void *arg0) {
    s32 temp_t6;
    s32 temp_t6_2;
    s32 temp_t7;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_t7 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_t7 & 8) {
            temp_t6 = M2C_FIELD(arg0, s32 *, 0x14);
            if (temp_t6 == M2C_FIELD(arg0, s32 *, 0x18)) {
                var_v0 = temp_t6 == M2C_FIELD(arg0, s32 *, 0x1C);
            }
        }
        if (temp_t7 & 0x10) {
            temp_t6_2 = M2C_FIELD(arg0, s32 *, 0x20);
            var_v0 = 0;
            if (temp_t6_2 == M2C_FIELD(arg0, s32 *, 0x24)) {
                var_v0 = temp_t6_2 == M2C_FIELD(arg0, s32 *, 0x28);
            }
        }
    }
    return var_v0;
}
