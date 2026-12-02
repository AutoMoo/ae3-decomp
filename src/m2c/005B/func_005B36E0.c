#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0();                         /* extern */
M2C_UNK func_001DDB60();                  /* extern */
M2C_UNK func_001EE420();                            /* extern */
M2C_UNK func_001EF33C();                            /* extern */
s32 func_001EF4CC();                     /* extern */
M2C_UNK func_001EF664();              /* extern */
M2C_UNK func_001F2580();                      /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
M2C_UNK func_003214CC();                            /* extern */
M2C_UNK func_0033A1D0();                      /* extern */
M2C_UNK func_0034CB08();                            /* extern */
M2C_UNK func_00351358();                            /* extern */
M2C_UNK func_00352A28();                            /* extern */
M2C_UNK func_00352E0C();                            /* extern */
M2C_UNK func_00356BB4();                     /* extern */
M2C_UNK func_00358388();           /* extern */
M2C_UNK func_0036B1CC();                         /* extern */
s32 func_003704E8();                             /* extern */
M2C_UNK func_00381724();                            /* extern */
M2C_UNK func_00401058();                         /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
s32 func_0041B800();                         /* extern */
s32 func_0044E420();                         /* extern */
M2C_UNK func_0049C148();                     /* extern */
M2C_UNK func_004A0410();                      /* extern */
M2C_UNK func_004A052C();                         /* extern */
M2C_UNK func_005B00C0();                /* extern */
M2C_UNK func_005B0894();                            /* extern */
M2C_UNK func_005B3F8C();                /* extern */
M2C_UNK func_005B4E14();                /* extern */
M2C_UNK func_005B6AB0();                         /* extern */
M2C_UNK func_005B81A0();                /* extern */
M2C_UNK func_005B862C();                /* extern */
M2C_UNK func_005B89A0();            /* extern */
M2C_UNK func_005B8B14();    /* extern */
M2C_UNK func_005B9010();                         /* extern */
M2C_UNK func_00626C68();                       /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626D48();                 /* extern */
M2C_UNK func_00626FB0();                    /* extern */
M2C_UNK func_006271F8();                      /* extern */
M2C_UNK func_00627718();                    /* extern */
M2C_UNK func_00627FC0();              /* extern */
void func_005B4AB8();            /* static */
void func_005B4AD8();                     /* static */
void func_005B4D48();           /* static */
void func_005B73DC();           /* static */
void func_005B7448();            /* static */
void func_005B8114();           /* static */
void func_005B8180();            /* static */
void func_005B8490();           /* static */
void func_005B8A44(); /* static */
void func_005B92D0();             /* static */
extern s32 D_00697C34;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006AD860;
extern M2C_UNK D_006B1BC0;
extern M2C_UNK D_006B3970;
extern M2C_UNK D_006B3990;
extern M2C_UNK D_006B39C8;
extern M2C_UNK D_006B3A18;
extern M2C_UNK D_006B3AB8;
extern M2C_UNK D_006B3AE0;
extern M2C_UNK D_006B3B70;
extern M2C_UNK D_006B3BA8;
extern M2C_UNK D_006B3CB8;
extern M2C_UNK D_006B3CE0;
extern M2C_UNK D_006B3D50;
extern M2C_UNK D_006B3D70;
extern M2C_UNK D_006B3EF8;
extern M2C_UNK D_006B3F20;
extern M2C_UNK D_006B4020;
extern M2C_UNK D_006B4058;
extern M2C_UNK D_00713910;
extern M2C_UNK D_00713928;
extern M2C_UNK D_00714638;
extern u8 D_0072BFB4;
/*
Decompilation failure in function func_005B30B0:
Cannot find branch target .L005B309C
*/
/*
Decompilation failure in function func_005B55E0:
Cannot find branch target .L005B55CC
*/

void func_005B36E0(void *arg0) {
    u8 sp[0x10];
    s32 *temp_s0;
    s32 *temp_t6;

    temp_t6 = M2C_FIELD(arg0, s32 **, 0x18);
    temp_s0 = temp_t6 - 1;
    if (temp_t6 != M2C_FIELD(arg0, s32 *, 0x1C)) {
        M2C_FIELD(arg0, s32 **, 0x18) = temp_s0;
        func_00626D48((u8 *)M2C_FIELD(temp_t6, s32 *, -4) - 0xC, sp);
        func_00626C70(sp);
        func_00626C68(temp_s0);
    } else {
        func_005B33F0();
    }
}
