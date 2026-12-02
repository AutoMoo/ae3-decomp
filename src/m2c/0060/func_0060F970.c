#include "common.h"
#include "m2c_macros.h"

M2C_UNK *func_00101584();                        /* extern */
M2C_UNK func_001015D0();                   /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0020B944();                         /* extern */
s32 func_00236928();                                /* extern */
s32 func_002716BC();                             /* extern */
M2C_UNK func_00271710();                         /* extern */
s32 func_00271764();                                /* extern */
M2C_UNK func_0027F8B4();                 /* extern */
s32 func_00281870();                                /* extern */
s32 func_00281994();                             /* extern */
M2C_UNK func_0035AB88();              /* extern */
s32 func_003713F8();                  /* extern */
M2C_UNK func_00371424();         /* extern */
M2C_UNK func_003714A0();   /* extern */
M2C_UNK func_00378190();                            /* extern */
M2C_UNK func_00378B88();                    /* extern */
M2C_UNK func_0037D6B8();                      /* extern */
M2C_UNK func_0037E9B4();                         /* extern */
s32 func_00385310();                             /* extern */
M2C_UNK func_00385368();                    /* extern */
s32 func_00385404();                             /* extern */
M2C_UNK func_00388608();                      /* extern */
s32 func_003E58F0();                    /* extern */
s32 func_003E5C20();                    /* extern */
s32 func_003E5C70();                    /* extern */
M2C_UNK func_003E5F90();              /* extern */
M2C_UNK func_003E6190();                    /* extern */
M2C_UNK func_004159F8();              /* extern */
M2C_UNK func_00415D38();                            /* extern */
M2C_UNK func_00416100();                            /* extern */
M2C_UNK func_00416420();                   /* extern */
M2C_UNK func_00416640();              /* extern */
M2C_UNK func_00417228();                    /* extern */
void **func_00417998();                    /* extern */
M2C_UNK func_0041A3B0();                    /* extern */
M2C_UNK func_0041D1A0(); /* extern */
M2C_UNK func_00426670();                         /* extern */
M2C_UNK func_0042B21C(); /* extern */
s32 func_0042C44C();                        /* extern */
M2C_UNK *func_0044E280();                        /* extern */
M2C_UNK func_00463258();           /* extern */
M2C_UNK func_0046328C();                    /* extern */
M2C_UNK func_004EBE68();         /* extern */
M2C_UNK func_00525358();           /* extern */
M2C_UNK func_0052549C();                    /* extern */
M2C_UNK func_005DFCE0();           /* extern */
M2C_UNK func_005DFD50();                    /* extern */
M2C_UNK func_0060E9A4();                      /* extern */
M2C_UNK func_00611B20();   /* extern */
M2C_UNK func_006120A8();              /* extern */
M2C_UNK func_00612FE8();                      /* extern */
M2C_UNK func_006153A8();                      /* extern */
M2C_UNK func_006157AC();                    /* extern */
M2C_UNK func_00615DB8();   /* extern */
M2C_UNK func_00619970();               /* extern */
s32 func_00619E28();          /* extern */
s32 func_00622FE0(); /* extern */
M2C_UNK func_00626C68();                      /* extern */
M2C_UNK func_00626C70();                   /* extern */
M2C_UNK func_00626D48();           /* extern */
M2C_UNK func_00626FB0();                         /* extern */
M2C_UNK func_00627128();    /* extern */
s32 func_00627E60();          /* extern */
void func_006119C8(); /* static */
s32 func_00612054(); /* static */
M2C_UNK func_0061579C();           /* static */
void func_00615C60(); /* static */
void func_00619E60();    /* static */
extern M2C_UNK D_0069E63C;
extern void *D_006A2E98;
extern void *D_006A32A8;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006B6B98;
extern void *D_006B6BD0;
extern M2C_UNK D_006B6C20;
extern void *D_006B6C90;
extern M2C_UNK D_006B6CD8;
extern M2C_UNK D_006B6D70;
extern M2C_UNK D_006B6DC0;
extern void *D_006B6DF8;
extern M2C_UNK D_006B6E30;
extern M2C_UNK D_006B6E68;
extern M2C_UNK D_006B6E90;
extern void *D_006B6EC8;
extern void *D_006B6F18;
extern void *D_006B71E8;
extern void *D_006B7220;
extern M2C_UNK D_006B7300;
extern M2C_UNK D_006B7398;
extern M2C_UNK D_006B7400;
extern void *D_006B7568;
extern void *D_006B7580;
extern void *D_006B7598;
extern void *D_006B75B0;
extern void *D_006B75C8;
extern void *D_006B75E0;
extern void *D_006B75F8;
extern M2C_UNK D_006B7840;
extern void *D_006B7878;
extern void *D_006B78B0;
extern void *D_006B7918;
extern M2C_UNK D_0071C218;
extern M2C_UNK D_0071DC10;
extern M2C_UNK D_00728E78;
extern u8 D_0072BFB4;
extern M2C_UNK D_00772900;
/*
Decompilation failure in function func_0061579C:
Cannot find branch target .L00615788
*/
/*
Decompilation failure in function func_00619D70:
Cannot find branch target .L00619D5C
*/

void func_0060F970(void ***arg0) {
    s32 temp_t6;
    void ***temp_s0;
    void **temp_t7;

    M2C_FIELD(arg0, void ***, 0) = &D_006B6C90;
    temp_t6 = M2C_FIELD(arg0, s32 *, 0xFC);
    if (temp_t6 != 0) {
        func_0020B944(temp_t6);
    }
    temp_s0 = M2C_FIELD(arg0, void ****, 0x108);
    if (temp_s0 != NULL) {
        temp_t7 = *temp_s0;
        if (temp_t7 != NULL) {
            M2C_FIELD(*temp_t7, void (**)(void **), 4)(temp_t7);
        }
        func_0041A3B0(temp_s0);
    }
    func_0037D6B8((u8 *)arg0 + 0x100);
    M2C_FIELD(arg0, void ***, 0) = &D_006A2E98;
    func_0041A3B0(arg0);
}
