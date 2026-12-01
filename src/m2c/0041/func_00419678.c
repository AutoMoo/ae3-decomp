#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00415748 (initial). */
/* Warning: missing "jr $ra" in last block of func_00415780 (initial). */
/* Warning: missing "jr $ra" in last block of func_004157B8 (initial). */
/* Warning: missing "jr $ra" in last block of func_00415988 (.L004159E4). */
/* Warning: missing "jr $ra" in last block of func_004159F8 (.L00415A54). */
/* Warning: missing "jr $ra" in last block of func_00415A68 (.L00415AC4). */
/* Warning: missing "jr $ra" in last block of func_00415CD4 (initial). */
/* Warning: missing "jr $ra" in last block of func_00415D24 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041609C (initial). */
/* Warning: missing "jr $ra" in last block of func_004160EC (initial). */
/* Warning: missing "jr $ra" in last block of func_004165A4 (.L004165B8). */
/* Warning: missing "jr $ra" in last block of func_00416C38 (.L00416C88). */
/* Warning: missing "jr $ra" in last block of func_00417308 (.L0041731C). */
/* Warning: missing "jr $ra" in last block of func_00419358 (.L00419388). */
/* Warning: missing "jr $ra" in last block of func_0041ABA0 (.L0041ABFC). */
/* Warning: missing "jr $ra" in last block of func_0041B5C0 (.L0041B5E0). */
/* Warning: missing "jr $ra" in last block of func_0041B5E8 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041B6A8 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041B894 (.L0041B8A8). */
/* Warning: missing "jr $ra" in last block of func_0041B8CC (.L0041B8E0). */
void D_00416180(M2C_UNK **arg0);                    /* extern */
M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_00414D20();                          /* extern */
M2C_UNK func_00414F90();                         /* extern */
M2C_UNK func_004155F8();                     /* extern */
M2C_UNK func_00415FD0();          /* extern */
M2C_UNK func_00416030();          /* extern */
M2C_UNK func_00416478(); /* extern */
M2C_UNK func_00416850();         /* extern */
M2C_UNK func_00416FE8();                            /* extern */
M2C_UNK func_00417228();                  /* extern */
M2C_UNK func_00417D60();                   /* extern */
M2C_UNK func_004193F0();               /* extern */
M2C_UNK **func_0041A3F8();                   /* extern */
M2C_UNK func_0041A4F0();                         /* extern */
M2C_UNK func_0041A690();                      /* extern */
void **func_0041A990();                             /* extern */
M2C_UNK func_0041AD48();        /* extern */
M2C_UNK func_0041B4E8();                         /* extern */
void *func_0041B800();                       /* extern */
M2C_UNK func_0041B910();                            /* extern */
s32 func_0041CBF8();                                /* extern */
M2C_UNK func_0041D260();            /* extern */
M2C_UNK func_0041D268();                      /* extern */
s64 func_00421A80();                        /* extern */
M2C_UNK func_00426090();                      /* extern */
M2C_UNK func_00426670();                         /* extern */
s64 func_00428B28();                             /* extern */
M2C_UNK func_00429390();              /* extern */
s8 func_0042A3E0();                              /* extern */
s32 func_0042A520();                    /* extern */
M2C_UNK func_0042B16C();                    /* extern */
M2C_UNK func_0042C730();      /* extern */
s8 func_0042EFD0();                          /* extern */
void func_00619F78();                 /* extern */
void func_00619FA0();                 /* extern */
M2C_UNK func_00626D48();              /* extern */
M2C_UNK func_00626FB0();                      /* extern */
M2C_UNK func_00627128();      /* extern */
void func_00415690();                     /* static */
void func_004160B0();         /* static */
void func_00416420();                 /* static */
void func_004165C0();                     /* static */
void func_0041A3B0();                  /* static */
void func_0041A3D8();                            /* static */
s32 func_0041A588();                      /* static */
void func_0041A700();                 /* static */
void func_0041B5E8();                               /* static */
void func_0041B6A8(M2C_UNK **arg0, M2C_UNK *arg1, void (*arg2)(M2C_UNK **)); /* static */
void func_0041B7A0();                 /* static */
void func_0041B978();                 /* static */
void func_0041BA00();                 /* static */
extern u8 D_0069E618;
extern s32 D_0069E620;
extern s32 *D_0069E624;
extern s32 D_0069E628;
extern s32 D_0069E63C;
extern M2C_UNK (*D_0069E690)();
extern M2C_UNK (*D_0069E694)();
extern s32 D_0069E698;
extern void *D_006A1300;
extern M2C_UNK D_006B7490;
extern M2C_UNK D_006B74A0;
extern M2C_UNK D_006B74E0;
extern M2C_UNK D_006B74F0;
extern M2C_UNK D_006B7500;
extern M2C_UNK D_006B7540;
extern M2C_UNK D_006B7550;
extern M2C_UNK D_006B7610;
extern M2C_UNK D_006B7628;
extern M2C_UNK D_006B7640;
extern M2C_UNK D_006B7680;
extern M2C_UNK D_006B7940;
extern M2C_UNK D_006B7970;
extern M2C_UNK D_006B7E38;
extern M2C_UNK D_006B7E50;
extern M2C_UNK D_006B7E68;
extern M2C_UNK D_006B7E80;
extern M2C_UNK D_006B7EB0;
extern M2C_UNK D_006B7EE0;
extern M2C_UNK D_006B7F10;
extern M2C_UNK D_006B7F28;
extern M2C_UNK D_006B7F40;
extern M2C_UNK D_00728B30;
extern M2C_UNK D_00728C20;
extern s64 D_007291A0;
extern M2C_UNK D_007291A8;
extern u8 D_0072BFB4;

void func_00419678(M2C_UNK *arg0) {
    *arg0 = &D_006B7940;
    func_00417228();
    func_0041A3B0(arg0);
}
