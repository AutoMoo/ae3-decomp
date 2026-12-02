#include "common.h"
#include "m2c_macros.h"

void *func_00101584();                       /* extern */
M2C_UNK func_001015D0();                   /* extern */
M2C_UNK func_001E262C();                  /* extern */
M2C_UNK func_001EE420();                            /* extern */
s32 func_001EEE34();                                /* extern */
M2C_UNK func_001EF33C();                  /* extern */
M2C_UNK func_001EFDB4();                /* extern */
M2C_UNK func_001F064C();                  /* extern */
M2C_UNK func_0024D358();                      /* extern */
M2C_UNK func_0036EDE8();                         /* extern */
s32 func_003704E8();                             /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
void *func_0041B800();                       /* extern */
void *func_0044E280();                       /* extern */
void *func_0044E420();                       /* extern */
M2C_UNK func_0049C148();                     /* extern */
M2C_UNK func_004A0410();                      /* extern */
void *func_004C6F18(); /* extern */
M2C_UNK func_004C7480();                         /* extern */
M2C_UNK func_004C99FC();                /* extern */
M2C_UNK func_004C9B58();                /* extern */
M2C_UNK func_004C9CB4();                /* extern */
M2C_UNK func_004CA020();                /* extern */
M2C_UNK func_004CFBBC();                         /* extern */
M2C_UNK func_00626C68();                       /* extern */
M2C_UNK func_00626C70();                      /* extern */
M2C_UNK func_00626D48();                 /* extern */
M2C_UNK func_00626FB0();                 /* extern */
M2C_UNK func_006271F8();                      /* extern */
M2C_UNK func_00627FC0();              /* extern */
void func_004C98D8();            /* static */
void func_004CC1DC();            /* static */
void func_004CC1FC();                    /* static */
void func_004CC21C();                     /* static */
void func_004CC3E4();           /* static */
void func_004CC614();           /* static */
void func_004CC674();            /* static */
void func_004CD2A4();           /* static */
void func_004CD364();            /* static */
void func_004CE128();                     /* static */
void func_004CE258();           /* static */
void func_004CE3C0();            /* static */
void func_004CEB5C();                    /* static */
void func_004CEC98();           /* static */
void func_004CED4C();            /* static */
void func_004D021C();             /* static */
extern M2C_UNK D_006A3638;
extern M2C_UNK D_006AD618;
extern M2C_UNK D_006AD648;
extern M2C_UNK D_006AD668;
extern M2C_UNK D_006AD780;
extern M2C_UNK D_006AD7F0;
extern M2C_UNK D_006AD860;
/*
Decompilation failure in function func_004CC5A4:
Cannot find branch target .L004CC590
*/
/*
Decompilation failure in function func_004CE074:
Cannot find branch target .L004CE060
*/

void func_004C981C(void *arg0) {
    u8 sp[0x10];
    s32 temp_t5;
    void *temp_t6;

    void **p = (void **)((u8 *)arg0 + 4);
    temp_t6 = *p;
    temp_t5 = M2C_FIELD(temp_t6, s32 *, -4);
    M2C_FIELD(temp_t6, s32 *, -4) = (s32) (temp_t5 - 1);
    if (temp_t5 <= 0) {
        func_00627FC0(temp_t6 - 0xC, sp);
    }
    func_00626C70(sp);
    func_0049C148(p);
}
