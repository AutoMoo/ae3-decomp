#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00415748 (initial). */
/* Warning: missing "jr $ra" in last block of func_00415780 (initial). */
/* Warning: missing "jr $ra" in last block of func_004157B8 (initial). */
/* Warning: missing "jr $ra" in last block of func_00415828 (.L00415974). */
/* Warning: missing "jr $ra" in last block of func_00415988 (.L004159E4). */
/* Warning: missing "jr $ra" in last block of func_004159F8 (.L00415A54). */
/* Warning: missing "jr $ra" in last block of func_00415A68 (.L00415AC4). */
/* Warning: missing "jr $ra" in last block of func_00415AD8 (.L00415C84). */
/* Warning: missing "jr $ra" in last block of func_00415CD4 (initial). */
/* Warning: missing "jr $ra" in last block of func_00415D24 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041609C (initial). */
/* Warning: missing "jr $ra" in last block of func_004160EC (initial). */
/* Warning: missing "jr $ra" in last block of func_004165A4 (.L004165B8). */
/* Warning: missing "jr $ra" in last block of func_00416C38 (.L00416C88). */
/* Warning: missing "jr $ra" in last block of func_00416E6C (initial). */
/* Warning: missing "jr $ra" in last block of func_00417308 (.L0041731C). */
/* Warning: missing "jr $ra" in last block of func_00419358 (.L00419388). */
/* Warning: missing "jr $ra" in last block of func_00419C08 (.L00419C88). */
s32 DIntr(M2C_UNK *);                               /* extern */
M2C_UNK free(M2C_UNK **);                           /* extern */
void **func_003A94C0(s32);                          /* extern */
s32 func_003A94C8(s32);                             /* extern */
s32 func_003A9680(void **);                         /* extern */
s32 func_003A9690(void **);                         /* extern */
M2C_UNK *func_003AFB68(s32, s32);                   /* extern */
s32 func_003AFD98(s32, s32, M2C_UNK, M2C_UNK *);    /* extern */
void *func_003B3CE0(s32, u32);                      /* extern */
s32 func_003B3D80(s32);                             /* extern */
M2C_UNK func_003B3D88(s32, s32);                    /* extern */
void *func_003B7950(void *, void *, void *);        /* extern */
M2C_UNK func_003BBB10(void *, void *);              /* extern */
M2C_UNK func_003BBB28(void *, void *);              /* extern */
s32 func_003BC278(void *, void *, void *, s32);     /* extern */
s32 func_003BC770(s32, void **, void *, void *);    /* extern */
s32 func_003BCC50(s32, void **, void *, void *, M2C_UNK); /* extern */
s32 func_003BD048(void *, void *);                  /* extern */
void *func_003BD238(s32, void *);                   /* extern */
M2C_UNK func_003BD2F0(void *, void *);              /* extern */
M2C_UNK func_003BDC30(void *, void *);              /* extern */
M2C_UNK func_00414C30(M2C_UNK ****, M2C_UNK **);    /* extern */
M2C_UNK func_00414D20(u8);                          /* extern */
M2C_UNK func_00414F90(s32);                         /* extern */
M2C_UNK func_00415690(void *);                      /* extern */
M2C_UNK func_00415F10(M2C_UNK ****, M2C_UNK **);    /* extern */
M2C_UNK func_00415F70(M2C_UNK ****, M2C_UNK **);    /* extern */
M2C_UNK func_00415FD0(M2C_UNK ****, M2C_UNK **);    /* extern */
M2C_UNK func_00416030(M2C_UNK ****, M2C_UNK **);    /* extern */
M2C_UNK func_004162D8(M2C_UNK ****, M2C_UNK **);    /* extern */
M2C_UNK func_00416338(M2C_UNK ****, M2C_UNK **);    /* extern */
M2C_UNK func_00416398(M2C_UNK ****, M2C_UNK **);    /* extern */
M2C_UNK func_00416660(M2C_UNK *, M2C_UNK **);       /* extern */
M2C_UNK func_00417228(M2C_UNK **);                  /* extern */
M2C_UNK func_00417328(M2C_UNK **);                  /* extern */
s32 func_004173B8();                                /* extern */
M2C_UNK func_004195F8(M2C_UNK **, M2C_UNK);         /* extern */
M2C_UNK func_00419C90(M2C_UNK **, s32);             /* extern */
M2C_UNK func_00419E80(M2C_UNK **, s32);             /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3D8(s32);                         /* extern */
M2C_UNK ****func_0041A3F8(M2C_UNK);                 /* extern */
M2C_UNK func_0041A588(s32);                         /* extern */
M2C_UNK func_0041A690(M2C_UNK **);                  /* extern */
M2C_UNK func_0041B4E8(s64);                         /* extern */
M2C_UNK func_0041B6A8(M2C_UNK ****, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0041B720();                            /* extern */
M2C_UNK **func_0041B800(M2C_UNK);                   /* extern */
s32 func_0041B8B0(s32);                             /* extern */
M2C_UNK func_0041D260(s32 *, M2C_UNK **);           /* extern */
M2C_UNK func_0041D268(s32 *);                       /* extern */
s32 func_0041D270(s32 *);                           /* extern */
M2C_UNK func_00426670(s64);                         /* extern */
M2C_UNK **func_0042A520(M2C_UNK, M2C_UNK **);       /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK **func_0044E280(s32);                       /* extern */
M2C_UNK **func_0044E420(s32);                       /* extern */
M2C_UNK func_0049C0A4(void *, M2C_UNK **, void *, M2C_UNK *); /* extern */
u32 *func_0049C398(u32 *, s32 *);                   /* extern */
M2C_UNK func_0061A1C8(M2C_UNK **, s32);             /* extern */
M2C_UNK func_00622820(s32 *, M2C_UNK *, s32, void *); /* extern */
M2C_UNK **func_00623300(M2C_UNK **, M2C_UNK, s32 *); /* extern */
M2C_UNK func_00626D48(M2C_UNK **, M2C_UNK *);       /* extern */
M2C_UNK func_00626FB0(void *);                      /* extern */
M2C_UNK func_00627128(M2C_UNK **, M2C_UNK **, M2C_UNK *); /* extern */
M2C_UNK func_00627248(void *, M2C_UNK *, u32);      /* extern */
M2C_UNK func_00627550(M2C_UNK **, s32 *);           /* extern */
M2C_UNK func_00627718(M2C_UNK **, M2C_UNK **);      /* extern */
s32 func_00627EB0(M2C_UNK **, M2C_UNK *);           /* extern */
M2C_UNK func_00627FC0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_00628090(s32 *, M2C_UNK, void *);      /* extern */
M2C_UNK **malloc(s32);                              /* extern */
s32 memcmp(void *, M2C_UNK **, u32);                /* extern */
M2C_UNK memcpy(M2C_UNK **, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK memmove(M2C_UNK **, M2C_UNK *, u32);        /* extern */
s32 strcmp(M2C_UNK **, M2C_UNK ***);                /* extern */
u32 strlen(M2C_UNK *);                              /* extern */
s32 func_003BBDC8(s32 arg0, void *arg1, void *arg2); /* static */
void *func_003BBF80(s32 arg0, void *arg1, void **arg2, void *arg3); /* static */
void func_004155F8(void *arg0, s32 arg1);           /* static */
void func_00415CE8(M2C_UNK ****arg0, M2C_UNK **);   /* static */
void func_004160B0(M2C_UNK ****arg0, M2C_UNK **);   /* static */
void func_00416420(M2C_UNK ***arg0);                /* static */
M2C_UNK **func_00416E78(M2C_UNK **arg0, M2C_UNK ***arg1); /* static */
M2C_UNK *func_00416FE8();                           /* static */
s32 func_00417178(s32);                             /* static */
void func_00417D60(M2C_UNK **arg0);                 /* static */
void func_004180A0(M2C_UNK **arg0, void *arg1, M2C_UNK **arg2); /* static */
void func_00418A58(M2C_UNK **arg0, M2C_UNK **arg1, M2C_UNK **arg2); /* static */
void func_004191D8(M2C_UNK **arg0, M2C_UNK **arg1, s32 arg2); /* static */
void func_00419390(M2C_UNK **arg0, M2C_UNK **arg1, u32 **arg2); /* static */
void func_004193F0(M2C_UNK **arg0, M2C_UNK **arg1, u32 *arg2); /* static */
void func_00419498(M2C_UNK **arg0, u32 *arg1, M2C_UNK **arg2); /* static */
void func_00419820(M2C_UNK **arg0, s32);            /* static */
void func_00419AC8(M2C_UNK **arg0, s32);            /* static */
extern M2C_UNK D_00619F28;
extern s32 D_0069E614;
extern u8 D_0069E618;
extern M2C_UNK **D_0069E620;
extern M2C_UNK **D_0069E624;
extern u32 D_0069E628;
extern u32 D_0069E630;
extern u32 D_0069E634;
extern M2C_UNK D_0069E638;
extern s32 D_0069E63C;
extern M2C_UNK **D_0069E6A0;
extern M2C_UNK D_0069E6C0;
extern M2C_UNK D_0069EA48;
extern M2C_UNK D_006B7478;
extern M2C_UNK D_006B7490;
extern M2C_UNK D_006B74A0;
extern M2C_UNK D_006B74B0;
extern M2C_UNK D_006B74C0;
extern M2C_UNK D_006B74D0;
extern M2C_UNK D_006B74E0;
extern M2C_UNK D_006B74F0;
extern M2C_UNK D_006B7500;
extern M2C_UNK D_006B7510;
extern M2C_UNK D_006B7520;
extern M2C_UNK D_006B7530;
extern M2C_UNK D_006B7540;
extern M2C_UNK D_006B7550;
extern M2C_UNK **D_006B7610;
extern M2C_UNK **D_006B7628;
extern M2C_UNK **D_006B7640;
extern M2C_UNK **D_006B7680;
extern M2C_UNK **D_006B7778;
extern M2C_UNK **D_006B77A0;
extern M2C_UNK **D_006B77B8;
extern M2C_UNK **D_006B77E8;
extern M2C_UNK **D_006B7828;
extern M2C_UNK **D_006B7840;
extern M2C_UNK **D_006B7858;
extern M2C_UNK **D_006B7878;
extern M2C_UNK **D_006B78B0;
extern M2C_UNK **D_006B78E8;
extern M2C_UNK **D_006B78F8;
extern M2C_UNK **D_006B7918;
extern M2C_UNK D_006B7940;
extern M2C_UNK **D_006B7970;
extern M2C_UNK D_006B7D28;
extern M2C_UNK **D_006B7E38;
extern M2C_UNK **D_006B7E68;
extern M2C_UNK **D_006B7F10;
extern M2C_UNK **D_006B7F28;
extern M2C_UNK D_007214A0;
extern s128 D_007214B0;
extern s128 D_007214C0;
extern s128 D_007214D0;
extern M2C_UNK D_00728B10;
extern M2C_UNK **D_00728B30;
extern M2C_UNK **D_00728B38;
extern M2C_UNK **D_00728B40;
extern M2C_UNK **D_00728B48;
extern M2C_UNK D_00728B70;
extern M2C_UNK D_00728C20;
extern M2C_UNK D_00728C40;
extern M2C_UNK D_00728C48;
extern M2C_UNK **D_00728C50;
extern M2C_UNK **D_00728C58;
extern M2C_UNK D_00728C68;
extern M2C_UNK **D_00728C70;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern u32 D_0072D5A0;
extern u32 D_0072D5B8;
extern u32 D_0072D5C0;
extern u32 D_0072D5D0;
extern u32 D_0072D5E8;
extern u32 D_0072D618;
extern u32 D_0072D620;
extern u32 D_0072D628;
extern u32 D_0072D630;
extern u32 D_0072D640;
extern u32 D_0072D648;
extern u32 D_0072D650;
extern s32 D_00759680;
extern M2C_UNK D_00772900;
extern M2C_UNK func_00414CB0;
extern M2C_UNK func_0041A700;
extern M2C_UNK func_0041B7A0;
extern M2C_UNK func_0041B978;
extern M2C_UNK func_0041BA00;
extern M2C_UNK func_00619F50;
extern M2C_UNK func_00619F78;
extern M2C_UNK func_00619FA0;
extern M2C_UNK func_00619FC8;
extern M2C_UNK func_00619FF0;
extern M2C_UNK func_0061A018;
/*
Decompilation failure in function func_00417178:
Found jr instruction at _chunk_48668.s line 2826, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 func_00417910(s32 arg0, s32 arg1, s32 arg2) {
    return arg2;
}
