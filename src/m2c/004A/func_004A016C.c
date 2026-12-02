#include "common.h"
#include "m2c_macros.h"

void *func_00101584();                       /* extern */
M2C_UNK func_001015D0();                   /* extern */
M2C_UNK func_00165EFC();                            /* extern */
M2C_UNK func_001661EC();                            /* extern */
M2C_UNK func_0016D5F0();                            /* extern */
M2C_UNK func_0016D690();                            /* extern */
M2C_UNK func_001727D8();                 /* extern */
M2C_UNK func_0036C308();                            /* extern */
M2C_UNK func_0041A3B0();                            /* extern */
s32 *func_0041B8B0();                        /* extern */
void *func_0044E280();                       /* extern */
s32 func_0044E420();                         /* extern */
M2C_UNK func_0049D1E0(M2C_UNK (***)(M2C_UNK));      /* extern */
M2C_UNK func_004A36E4();                 /* extern */
M2C_UNK func_00626C68();                   /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626D48();                 /* extern */
M2C_UNK func_00626FB0();                    /* extern */
M2C_UNK func_006271F8();                   /* extern */
M2C_UNK func_00627550();                    /* extern */
void func_0049EA30();                 /* static */
s32 func_0049F894();            /* static */
void func_004A0630();             /* static */
s32 func_004A212C();              /* static */
extern M2C_UNK D_006A5BE8;
extern M2C_UNK D_006A5C10;
extern M2C_UNK D_006A5C80;
extern M2C_UNK D_006A5C90;
extern M2C_UNK D_006A5D98;
extern M2C_UNK D_006A5DE8;
extern M2C_UNK D_006A5EC8;
extern M2C_UNK D_006A5FD0;
extern M2C_UNK D_006A6000;
extern M2C_UNK D_006A60A8;
extern M2C_UNK D_006A6118;
extern M2C_UNK D_006A6188;
extern M2C_UNK D_006A69E0;
extern M2C_UNK D_006A6A58;
extern M2C_UNK D_006A6BD8;
extern M2C_UNK D_006A6BF0;
extern s8 D_0072CB20;
extern M2C_UNK *D_0072CB50;

void func_004A016C(void *arg0) {
    u8 sp[0x10];
    M2C_UNK *temp_s1;
    M2C_UNK *temp_t6;
    void *temp_t7;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 8);
    func_00626D48(*temp_s1 - 0xC, sp);
    func_00626C70(sp);
    func_00626C68(temp_s1);
    func_001015D0(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    temp_t7 = M2C_FIELD(arg0, void **, 0x14);
    temp_t6 = M2C_FIELD(temp_t7, M2C_UNK **, 4);
    M2C_FIELD(arg0, M2C_UNK **, 8) = temp_t6;
    M2C_FIELD(arg0, void **, 0x14) = (void *) (temp_t7 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_t6;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = (M2C_UNK *) ((u8 *)temp_t6 + 0x200);
}
