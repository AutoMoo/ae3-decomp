#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00414F54 (._m2c_.L00414F68before). */
M2C_UNK func_003F6250();          /* extern */
M2C_UNK func_003FBCE8();  /* extern */
M2C_UNK func_00403338();                         /* extern */
M2C_UNK func_004037C0();                         /* extern */
M2C_UNK func_00403930();                         /* extern */
M2C_UNK func_004061D0();                    /* extern */
s32 func_004071A8();                                /* extern */
s32 func_00407268();                                /* extern */
M2C_UNK func_00408000();                      /* extern */
M2C_UNK func_00408308();                    /* extern */
M2C_UNK func_004084D0();            /* extern */
M2C_UNK func_00408940();              /* extern */
M2C_UNK func_00408AB0();              /* extern */
M2C_UNK func_0040CF68();                     /* extern */
M2C_UNK func_0040FAE0();                     /* extern */
M2C_UNK func_00412140();                    /* extern */
M2C_UNK func_00412BC8();                         /* extern */
M2C_UNK func_004132F0();                       /* extern */
s32 func_004137B0();                         /* extern */
M2C_UNK func_00413DF0();   /* extern */
M2C_UNK func_00414D20();                     /* extern */
M2C_UNK func_00414F90();                            /* extern */
M2C_UNK func_004154B0();                      /* extern */
M2C_UNK func_004155F8();                /* extern */
M2C_UNK func_00416640();                      /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK func_0041A690();                            /* extern */
M2C_UNK func_00426670();                         /* extern */
M2C_UNK func_00428C70();           /* extern */
M2C_UNK func_0042B320();         /* extern */
M2C_UNK func_0042B528();                   /* extern */
M2C_UNK func_0042B6C0();                   /* extern */
M2C_UNK func_0042C5A8();                        /* extern */
M2C_UNK func_0042D300();     /* extern */
M2C_UNK func_00435AF0();                         /* extern */
M2C_UNK func_00435B10();                  /* extern */
M2C_UNK func_004363D8();                 /* extern */
M2C_UNK func_00438710(); /* extern */
M2C_UNK func_004387C8();        /* extern */
s32 func_00439A28(); /* extern */
s32 func_0043FBA0();                                /* extern */
M2C_UNK func_0043FBF0(); /* extern */
s32 func_004056A8();                        /* static */
void func_00407E90(); /* static */
void func_0040D6B8();      /* static */
extern s32 D_0069E2C0;
extern s32 D_0069E330;
extern s32 D_0069E348;
extern s32 D_0069E34C;
extern s32 D_0069E350;
extern s32 D_0069E354;
extern M2C_UNK D_0069E5D0;
extern s32 D_0069E608;
extern s32 D_0069E60C;
extern s32 D_0069E610;
extern s32 D_0069E614;
extern s8 D_0069E618;
extern s32 D_0069E61C;
extern M2C_UNK D_006B7468;
extern M2C_UNK D_006B7D18;
extern M2C_UNK D_00727A80;
extern M2C_UNK D_00727AA0;
extern u8 D_00728030;
extern M2C_UNK D_007280D8;
extern M2C_UNK D_00728468;
extern M2C_UNK D_00728550;
extern M2C_UNK D_007288B8;
extern M2C_UNK D_007289B8;
extern u8 D_0072BFB4;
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
extern M2C_UNK D_00758080;
extern s32 *D_007580A8;
extern s32 *D_007580AC;
extern s32 *D_007580B0;
extern s32 D_00758100;
extern s32 D_00759640;
extern M2C_UNK D_FFFFFF;
extern M2C_UNK func_00401950;

typedef struct { int prec; int width; enum fmt { F_X = 0x1002 } flags; int exc; char pad[0x90]; void *a0; int a4; char loc[4]; } IOS;
void func_004165C0(void *); void func_00416C90(void *, void *); void func_00416420(void *);
void func_00415388(IOS *arg0) {
    char sp[0x10];
    arg0->prec = 6; arg0->flags = 0x1002; arg0->width = 0; arg0->exc = 0; arg0->a0 = 0; arg0->a4 = 0;
    func_004165C0(sp);
    func_00416C90(arg0->loc, sp);
    func_00416420(sp);
}
