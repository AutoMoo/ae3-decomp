#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_0041B4E8 (.L0041B5A0). */
/* Warning: missing "jr $ra" in last block of func_0041B5C0 (.L0041B5E0). */
/* Warning: missing "jr $ra" in last block of func_0041B8CC (.L0041B8E0). */
/* Warning: missing "jr $ra" in last block of func_0041B8E8 (initial). */
s32 DIntr();                                        /* extern */
M2C_UNK __unpack_f(f32 *, void *);                  /* extern */
s64 dpsub(s64, s64);                                /* extern */
s32 dptoli();                                       /* extern */
M2C_UNK free(s32);                                  /* extern */
M2C_UNK func_00417328();                         /* extern */
M2C_UNK func_00417338();                         /* extern */
M2C_UNK func_004173B0();                   /* extern */
M2C_UNK **func_0041A3F8();                   /* extern */
M2C_UNK func_0041A588();                            /* extern */
M2C_UNK func_0041A5E8();                            /* extern */
M2C_UNK func_0041A830();                            /* extern */
M2C_UNK func_0041AE90();        /* extern */
s32 func_0041AFF0();           /* extern */
M2C_UNK func_0041B5E8();                            /* extern */
M2C_UNK func_0041B600();                         /* extern */
M2C_UNK func_0041B6A8();  /* extern */
M2C_UNK func_0041B720();                            /* extern */
void *func_0041B800();                       /* extern */
M2C_UNK func_0041BA90();                            /* extern */
M2C_UNK func_0041DCA8();                            /* extern */
M2C_UNK func_0041DF18();                            /* extern */
s64 func_00423DC8();                        /* extern */
s64 func_00423E88();                        /* extern */
s32 func_004244F0();                                /* extern */
s32 func_00424500();                                /* extern */
s32 func_00424578();                         /* extern */
u8 *func_00424628();                    /* extern */
u8 *func_00424660();                    /* extern */
u8 *func_004246B8();           /* extern */
s32 func_00425430();            /* extern */
M2C_UNK func_00425850();        /* extern */
M2C_UNK func_004258A8();  /* extern */
s64 func_00425940();               /* extern */
M2C_UNK func_00426670();                     /* extern */
M2C_UNK func_00428B28();                            /* extern */
s32 *func_00428CA8();                               /* extern */
M2C_UNK func_00429390();              /* extern */
M2C_UNK *func_0042A520();         /* extern */
s32 func_0042BF08();          /* extern */
s32 func_004359D0();                                /* extern */
s32 func_004365B0();                                /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
s32 func_0044E280();                             /* extern */
M2C_UNK func_00626D48();                 /* extern */
M2C_UNK func_00627718();                 /* extern */
s32 malloc(s32);                                    /* extern */
M2C_UNK memcpy(M2C_UNK, s32, s32, s32, s32);        /* extern */
M2C_UNK memmove(s32, s32, s32);                     /* extern */
M2C_UNK strcat(M2C_UNK, M2C_UNK *);                 /* extern */
M2C_UNK strcpy(M2C_UNK, M2C_UNK *);                 /* extern */
s32 strlen(u8 *);                                   /* extern */
s64 strtod(s32, void *);                            /* extern */
void func_0041A3B0();                     /* static */
void func_0041B4E8();                       /* static */
void func_0041B5C0(M2C_UNK (*arg0)());              /* static */
extern s32 D_0069E688;
extern s32 D_0069E68C;
extern void *D_006A1300;
extern M2C_UNK D_006B7E38;
extern M2C_UNK D_006B7E80;
extern M2C_UNK D_006B7EB0;
extern M2C_UNK D_007291A8;
extern M2C_UNK D_007291C8;
extern M2C_UNK D_007291D0;
extern M2C_UNK D_007291D8;
extern M2C_UNK D_007291E0;
extern M2C_UNK D_007291E8;
extern M2C_UNK D_007291F0;
extern M2C_UNK D_007291F8;
extern M2C_UNK D_00729200;
extern s64 D_00729D38;
extern s64 D_00729D40;
extern s64 D_00729D48;
extern s64 D_00729D50;
extern s64 D_00729D58;
extern s64 D_00729D60;
extern M2C_UNK D_0072A250;
extern M2C_UNK D_0072D5A0;
extern s64 D_0072D5A8;
extern s64 D_0072D5B0;
extern M2C_UNK D_0072D5B8;
extern M2C_UNK D_0072D5C0;
extern s64 D_0072D5C8;
extern M2C_UNK D_0072D5D0;
extern s64 D_0072D5D8;
extern s64 D_0072D5E0;
extern M2C_UNK D_0072D5E8;
extern s64 D_0072D5F0;
extern s64 D_0072D5F8;
extern s64 D_0072D600;
extern s64 D_0072D608;
extern s64 D_0072D610;
extern M2C_UNK D_0072D618;
extern M2C_UNK D_0072D620;
extern M2C_UNK D_0072D628;
extern M2C_UNK D_0072D630;
extern s64 D_0072D638;
extern M2C_UNK D_0072D640;
extern M2C_UNK D_0072D648;
extern M2C_UNK D_0072D650;
extern s64 D_0072D658;
extern s32 *D_007696B8;
extern s32 D_007696C0;
extern M2C_UNK D_00772900;
extern M2C_UNK func_0041A700;
/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x1140, 0x1144, 0x1148, 0x114c, 0x1150, 0x1154, 0x1158, 0x115c, 0x1160, 0x1164, 0x1168, 0x116c, 0x1170, 0x1174, 0x1178, 0x117c, 0x1180, 0x1184, 0x1188, 0x118c, 0x1190, 0x1194, 0x1198, 0x119c, 0x11a0, 0x11a4, 0x11a8, 0x11ac, 0x11b0, 0x11b4, 0x11b8, 0x11bc, 0x11c0, 0x11c4, 0x11c8, 0x11cc, 0x11f0, 0x11f4, 0x11f8, 0x11fc, 0x1200, 0x1204, 0x1208, 0x120c, 0x1210, 0x1214, 0x1218, 0x121c, 0x1220, 0x1224], gap at: 0x11d0. */

s32 func_00424818(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2D0);
}
