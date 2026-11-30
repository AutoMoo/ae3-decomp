#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_003F6250(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_003F90D0(s32);                             /* extern */
M2C_UNK func_003F9118(s32);                         /* extern */
M2C_UNK func_003FBCE8(M2C_UNK, s64, s64, M2C_UNK);  /* extern */
M2C_UNK func_00400E80(M2C_UNK);                     /* extern */
M2C_UNK func_004013B0(M2C_UNK);                     /* extern */
M2C_UNK func_00401438(s32);                         /* extern */
M2C_UNK func_00402FF8(s32);                         /* extern */
M2C_UNK func_00403338(s32);                         /* extern */
s32 func_00403808(s32);                             /* extern */
M2C_UNK func_00403930(s32);                         /* extern */
M2C_UNK func_004061D0(s32, s32);                    /* extern */
s32 func_004071A8();                                /* extern */
s32 func_00407268();                                /* extern */
M2C_UNK func_00408000(void *);                      /* extern */
M2C_UNK func_00408308(s32, s32);                    /* extern */
M2C_UNK func_004084D0(s32, void *, s32);            /* extern */
M2C_UNK func_00408940(void *, void *);              /* extern */
M2C_UNK func_00408AB0(void *, void *);              /* extern */
M2C_UNK func_0040CF68(M2C_UNK);                     /* extern */
M2C_UNK func_0040FAE0(M2C_UNK);                     /* extern */
M2C_UNK func_00412140(s32, s32);                    /* extern */
M2C_UNK func_00412608(s32);                         /* extern */
M2C_UNK func_004126F0(s32);                         /* extern */
M2C_UNK func_00412BC8(s32);                         /* extern */
M2C_UNK func_004132F0(s32 *);                       /* extern */
M2C_UNK func_00428C70(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0042B320(s32 *, s32, M2C_UNK);         /* extern */
M2C_UNK func_0042B528(M2C_UNK *);                   /* extern */
M2C_UNK func_0042B6C0(M2C_UNK *);                   /* extern */
M2C_UNK func_0042C5A8(u8 *);                        /* extern */
M2C_UNK func_00435AF0(s32);                         /* extern */
M2C_UNK func_004363D8(void *, s32);                 /* extern */
M2C_UNK func_00438710(M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_004387C8(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_00439A28(M2C_UNK *, M2C_UNK, M2C_UNK, s32 *, s32); /* extern */
s32 func_0043FBA0();                                /* extern */
M2C_UNK func_0043FBF0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_00401348(s32 arg0);                        /* static */
s32 func_00402AB0(s32 arg0);                        /* static */
void func_004037C0(s32 arg0);                       /* static */
s32 func_004056A8(s32 arg0);                        /* static */
void func_00407E90(M2C_UNK *arg1, s64 arg2, s64 arg3); /* static */
void func_0040D6B8(void *arg0, M2C_UNK *arg1);      /* static */
extern s32 D_0069E2C0;
extern s32 D_0069E330;
extern s32 D_0069E348;
extern s32 D_0069E34C;
extern s32 D_0069E350;
extern s32 D_0069E354;
extern M2C_UNK D_0069E5D0;
extern M2C_UNK D_00727A80;
extern M2C_UNK D_00727AA0;
extern M2C_UNK D_00727B80;
extern u8 D_00728030;
extern M2C_UNK D_007280D8;
extern M2C_UNK D_00728468;
extern M2C_UNK D_00728550;
extern M2C_UNK D_007288B8;
extern s32 D_0072C5A8;
extern s32 D_0072C5C4;
extern s32 D_0072C68C;
extern s32 D_0072C690;
extern s32 D_0072C694;
extern s32 D_0072C698;
extern s32 D_0072C69C;
extern s32 D_0072C6A0;
extern s32 D_0074E440;
extern M2C_UNK D_0074E840;
extern s32 D_0074F840;
extern M2C_UNK D_0074FDC0;
extern s32 D_007525D0;
extern M2C_UNK D_00755940;
extern s32 D_00755A40;
extern s32 D_00757E00;
extern M2C_UNK D_00758040;
extern M2C_UNK D_FFFFFF;
extern M2C_UNK func_00401950;

s32 func_00402A90(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x30);
    return temp_v0 + M2C_FIELD(((arg1 * 2) + temp_v0), u16 *, 2);
}
