#include "common.h"
#include "m2c_macros.h"

void *func_00101584(M2C_UNK);                       /* extern */
M2C_UNK func_001015D0(M2C_UNK *);                   /* extern */
M2C_UNK func_001E262C(M2C_UNK **);                  /* extern */
M2C_UNK func_001EE420();                            /* extern */
s32 func_001EEE34();                                /* extern */
M2C_UNK func_001EF33C(M2C_UNK **);                  /* extern */
M2C_UNK func_001EFDB4(s32, M2C_UNK);                /* extern */
M2C_UNK func_001F064C(M2C_UNK **);                  /* extern */
M2C_UNK func_0024D358(void *);                      /* extern */
M2C_UNK func_0036EDE8(s32);                         /* extern */
s32 func_003704E8(s32);                             /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
void *func_0041B800(M2C_UNK);                       /* extern */
void *func_0044E280(M2C_UNK);                       /* extern */
void *func_0044E420(M2C_UNK);                       /* extern */
M2C_UNK func_0049C148(void **);                     /* extern */
M2C_UNK func_004A0410(void *);                      /* extern */
M2C_UNK func_004C65CC(s32 *, s32 *);                /* extern */
M2C_UNK func_004C6B74();                            /* extern */
void *func_004C6F18(void *, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_004C7480(s32);                         /* extern */
M2C_UNK func_004C99FC(s32 *, s32 *);                /* extern */
M2C_UNK func_004C9B58(s32 *, s32 *);                /* extern */
M2C_UNK func_004C9CB4(s32 *, s32 *);                /* extern */
M2C_UNK func_004CA020(s32 *, s32 *);                /* extern */
M2C_UNK func_00626C68(s32 *);                       /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
M2C_UNK func_00626FB0(s32, void *);                 /* extern */
M2C_UNK func_006271F8(void *);                      /* extern */
M2C_UNK func_00627FC0(void *, void *);              /* extern */
void func_004C83B4(u32 arg1, u32 arg2);             /* static */
void func_004C98D8(void *arg1, M2C_UNK);            /* static */
void func_004CC1DC(void *arg1, M2C_UNK);            /* static */
void func_004CC1FC(void **arg0);                    /* static */
void func_004CC21C(void *arg0);                     /* static */
void func_004CC3E4(s32 arg0, void *arg1);           /* static */
void func_004CC614(s32 arg0, void *arg1);           /* static */
void func_004CC674(void *arg1, M2C_UNK);            /* static */
void func_004CD2A4(s32 arg0, void *arg1);           /* static */
void func_004CD364(void *arg1, M2C_UNK);            /* static */
void func_004CE128(void *arg0);                     /* static */
void func_004CE258(s32 arg0, void *arg1);           /* static */
void func_004CE3C0(void *arg1, M2C_UNK);            /* static */
void func_004CEB5C(void **arg0);                    /* static */
void func_004CEC98(s32 arg0, void *arg1);           /* static */
void func_004CED4C(void *arg1, M2C_UNK);            /* static */
extern M2C_UNK D_006A3638;
extern M2C_UNK D_006AD618;
extern M2C_UNK D_006AD648;
extern M2C_UNK D_006AD668;
extern M2C_UNK D_006AD780;
extern M2C_UNK D_006AD7F0;
extern M2C_UNK D_006AD860;
/*
Decompilation failure in function func_004C6BF8:
Cannot find branch target .L004C6BE4
*/
/*
Decompilation failure in function func_004CC5A4:
Cannot find branch target .L004CC590
*/
/*
Decompilation failure in function func_004CE074:
Cannot find branch target .L004CE060
*/

void *func_004CE2C4(s32 arg0, void *arg1) {
    void *temp_t7;
    void *temp_v0;
    void *var_s0;

    temp_v0 = func_00101584(0x18);
    var_s0 = temp_v0;
    if (temp_v0 == NULL) {
        var_s0 = func_0044E280(0x18);
    }
    temp_t7 = var_s0 + 0x10;
    if (temp_t7 != NULL) {
        func_004CE084(temp_t7, arg1);
    }
    return var_s0;
}
