#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00180668(s32);                         /* extern */
M2C_UNK func_00180A5C(s32, M2C_UNK);                /* extern */
M2C_UNK func_00180CD4(s32, M2C_UNK);                /* extern */
M2C_UNK func_00184F64(void *, void *);              /* extern */
M2C_UNK func_0018904C(void *, M2C_UNK);             /* extern */
M2C_UNK func_001892C4(void *, M2C_UNK);             /* extern */
M2C_UNK func_001897B4(s32, M2C_UNK);                /* extern */
M2C_UNK func_0018B5E8(void *, M2C_UNK);             /* extern */
M2C_UNK func_001AA1E8();                            /* extern */
M2C_UNK func_001ABF44(void *, s32, s32, s32);       /* extern */
M2C_UNK func_001AD3F0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_001B010C(s32, s32);                    /* extern */
M2C_UNK func_001B092C(void *);                      /* extern */
M2C_UNK func_001B09C8(void *);                      /* extern */
M2C_UNK func_001B0A64(void *);                      /* extern */
M2C_UNK func_001B0AD0(void *);                      /* extern */
M2C_UNK func_001B1824(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_001B9D8C(void *);                      /* extern */
M2C_UNK func_00267F8C(s32, void *);                 /* extern */
M2C_UNK func_0027651C(s32, s32);                    /* extern */
M2C_UNK func_002771C4(s32, void *, M2C_UNK *, void *); /* extern */
M2C_UNK func_00278014(s32);                         /* extern */
M2C_UNK func_002782D0(s32);                         /* extern */
M2C_UNK func_002801EC(s32, s32);                    /* extern */
s32 func_0028A31C();                                /* extern */
s32 func_0028A4B0(s32, s32);                        /* extern */
M2C_UNK func_00319834(void *);                      /* extern */
M2C_UNK func_0031986C(s32);                         /* extern */
M2C_UNK func_00319968(s32);                         /* extern */
M2C_UNK func_0035AB88(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0036252C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0041A3B0();                            /* extern */
M2C_UNK func_00441F40(void *);                      /* extern */
M2C_UNK func_004C4BE4();                            /* extern */
s32 func_001A9E70(void *arg0);                      /* static */
void func_001AC6E0(void *arg0, s32 arg1);           /* static */
void func_001ACB4C(s32 arg0);                       /* static */
s32 func_001AFEE4(void *arg0);                      /* static */
extern M2C_UNK D_006AC460;
extern M2C_UNK D_006AC4B8;
extern M2C_UNK D_006AC898;
extern M2C_UNK D_006AC8E0;
extern M2C_UNK D_006ACCF8;
extern M2C_UNK D_006ACD28;
extern M2C_UNK D_006D3970;
extern M2C_UNK D_006D3980;
extern M2C_UNK D_006D3A20;
extern M2C_UNK D_006D5408;
extern M2C_UNK D_007340B0;
extern M2C_UNK D_007340D0;
extern M2C_UNK D_00734110;
extern M2C_UNK D_00734C00;
extern M2C_UNK D_00734D80;
extern M2C_UNK D_00734E00;
extern s8 D_007350A8;
extern s8 D_007350B0;
extern M2C_UNK *D_007351A8;
extern M2C_UNK *D_007351B8;
extern M2C_UNK D_007351E0;

void func_001B3F7C(void *arg0) {
    s32 var_s0;
    void *temp_a0;

    var_s0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x6E0) > 0) {
        do {
            temp_a0 = arg0 + (var_s0 * 0x60);
            var_s0 += 1;
            func_001B9D8C(temp_a0 + 0xF00);
        } while (var_s0 < M2C_FIELD(arg0, s32 *, 0x6E0));
    }
    M2C_FIELD(arg0, s32 *, 0x6E0) = 0;
}
