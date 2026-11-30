#include "common.h"
#include "m2c_macros.h"

void *func_00101584(M2C_UNK);                       /* extern */
M2C_UNK func_001015D0(M2C_UNK *);                   /* extern */
M2C_UNK func_00375A70(void *);                      /* extern */
M2C_UNK func_003766DC(void *);                      /* extern */
M2C_UNK func_00377784(s32);                         /* extern */
M2C_UNK func_003777C4();                            /* extern */
M2C_UNK func_00378190(M2C_UNK **);                  /* extern */
M2C_UNK func_00378678(s32);                         /* extern */
M2C_UNK func_00378728(s32);                         /* extern */
M2C_UNK func_00378D08(void *);                      /* extern */
M2C_UNK func_00378D5C(void *);                      /* extern */
M2C_UNK func_00378DD4(s32);                         /* extern */
M2C_UNK func_00378E4C(s32);                         /* extern */
M2C_UNK func_0037D6B8(void *);                      /* extern */
M2C_UNK func_00385368(void *, M2C_UNK);             /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
void *func_0044E280(M2C_UNK);                       /* extern */
void *func_0044E420(M2C_UNK);                       /* extern */
M2C_UNK func_005DA7B8(s32 *, s32 *);                /* extern */
M2C_UNK func_005DBD88(s32 *, s32 *);                /* extern */
M2C_UNK func_005DC0E8();                            /* extern */
M2C_UNK func_005DC674(void *);                      /* extern */
M2C_UNK func_005DC8FC(void *);                      /* extern */
M2C_UNK func_005DF044(s32 *, s32 *);                /* extern */
M2C_UNK func_00626C68(s32 *);                       /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0();                            /* extern */
void func_005D7DA4(u32 arg1, u32 arg2);             /* static */
void func_005D8488(u32 arg1, u32 arg2);             /* static */
void func_005D9470(M2C_UNK **arg0);                 /* static */
void func_005D95F8(void *arg0);                     /* static */
void func_005D9694(s32 arg0, void *arg1);           /* static */
void func_005D9760(void *arg1, M2C_UNK);            /* static */
void func_005DA094(M2C_UNK ***arg1, s32);           /* static */
s32 func_005DA0B4(M2C_UNK ***arg0, s32 arg1, s32 arg2); /* static */
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006B4CE8;
extern M2C_UNK D_006B4D20;
extern M2C_UNK D_006B4D70;
extern M2C_UNK D_006B4DA8;
extern M2C_UNK D_006B4E18;
extern M2C_UNK D_006B4E68;
extern M2C_UNK D_006B4EA0;
extern M2C_UNK D_006B4EE8;
extern M2C_UNK D_006B4F30;
extern M2C_UNK D_006B4F68;
extern M2C_UNK D_006B4FA0;
extern M2C_UNK D_006B5028;
extern M2C_UNK D_006B5060;
extern M2C_UNK D_006B5098;
extern M2C_UNK D_006B50E8;
extern M2C_UNK D_006B5100;
extern M2C_UNK D_006B5150;
extern M2C_UNK D_006B51C0;
extern M2C_UNK D_006B5210;
/*
Decompilation failure in function func_005D88A8:
Cannot find branch target .L005D8894
*/
/*
Decompilation failure in function func_005DBF40:
Cannot find branch target .L005DBF2C
*/

void *func_005D812C(void *arg0) {
    s32 temp_t7;
    s32 temp_t7_3;
    void *temp_t7_2;

    temp_t7 = M2C_FIELD(arg0, s32 *, 0) + 4;
    M2C_FIELD(arg0, s32 *, 0) = temp_t7;
    if (temp_t7 == M2C_FIELD(arg0, s32 *, 8)) {
        temp_t7_2 = M2C_FIELD(arg0, void **, 0xC);
        temp_t7_3 = M2C_FIELD(temp_t7_2, s32 *, 4);
        M2C_FIELD(arg0, void **, 0xC) = (void *) (temp_t7_2 + 4);
        M2C_FIELD(arg0, s32 *, 0) = temp_t7_3;
        M2C_FIELD(arg0, s32 *, 4) = temp_t7_3;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_t7_3 + 0x200);
    }
    return arg0;
}
