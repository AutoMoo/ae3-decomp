#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_00103CE8(M2C_UNK **);                  /* extern */
M2C_UNK func_00103DD8();                            /* extern */
M2C_UNK func_00103F8C(void *, s32);                 /* extern */
M2C_UNK func_001043E8(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_00107118(M2C_UNK, s32, s32, s32);        /* extern */
M2C_UNK func_00108930(void *);                      /* extern */
M2C_UNK func_00108DE8(s32);                         /* extern */
M2C_UNK func_0010A86C(s32);                         /* extern */
M2C_UNK func_0010B094(s32, M2C_UNK);                /* extern */
M2C_UNK func_0010CD14(void *);                      /* extern */
M2C_UNK func_0010CD9C(s32);                         /* extern */
M2C_UNK func_0010CE28(void *);                      /* extern */
M2C_UNK func_0010D040(void *);                      /* extern */
M2C_UNK func_0010D608(void *);                      /* extern */
M2C_UNK func_0010DF0C(s32);                         /* extern */
M2C_UNK func_0010EFE0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_00111C04();                            /* extern */
s32 func_001C561C();                                /* extern */
s32 func_001C5D7C();                                /* extern */
M2C_UNK func_0020AF68();                            /* extern */
M2C_UNK func_0020B130(void *);                      /* extern */
M2C_UNK func_0023964C(s32);                         /* extern */
M2C_UNK func_0023F9A0(void *);                      /* extern */
s32 func_002410F8();                                /* extern */
M2C_UNK func_002411E4(s32, void *);                 /* extern */
s32 func_00246F88(s32, s32);                        /* extern */
M2C_UNK func_00275BC4(M2C_UNK **);                  /* extern */
M2C_UNK func_002762BC(s32, M2C_UNK);                /* extern */
M2C_UNK func_0027651C(void *, M2C_UNK);             /* extern */
M2C_UNK func_0035AB88(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
M2C_UNK func_0042BE90(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_00478BAC(s32);                         /* extern */
M2C_UNK func_00478C10(s32);                         /* extern */
M2C_UNK func_00478C30(s32);                         /* extern */
M2C_UNK func_00478C58(s32);                         /* extern */
M2C_UNK func_00478C80(s32);                         /* extern */
M2C_UNK func_00478CA0(s32);                         /* extern */
M2C_UNK func_00478D58(s32);                         /* extern */
M2C_UNK func_0047F048();                            /* extern */
M2C_UNK func_0048164C();                            /* extern */
M2C_UNK func_0048180C();                            /* extern */
M2C_UNK func_004830D0(s32);                         /* extern */
M2C_UNK func_004854C4(s32 *, s32 *);                /* extern */
M2C_UNK func_00489978(s32);                         /* extern */
M2C_UNK func_0048C118(s32 *, s32 *);                /* extern */
M2C_UNK func_0048D988(s32);                         /* extern */
M2C_UNK func_0048D9EC(s32);                         /* extern */
M2C_UNK func_0048DA0C(s32);                         /* extern */
M2C_UNK func_0048DA34(s32);                         /* extern */
M2C_UNK func_0048DA5C(s32);                         /* extern */
M2C_UNK func_0048DA7C(s32);                         /* extern */
M2C_UNK func_0048DA9C(s32);                         /* extern */
M2C_UNK func_0048DB24(s32);                         /* extern */
extern M2C_UNK D_006A3280;
extern M2C_UNK D_006A4F48;
extern M2C_UNK D_006A4F58;
extern M2C_UNK D_006A4FA0;
extern M2C_UNK D_006A4FE0;
extern M2C_UNK D_006A5038;
extern M2C_UNK D_006A5080;
extern M2C_UNK D_006A50C8;
extern M2C_UNK D_006A5110;
extern M2C_UNK D_006A5150;
extern M2C_UNK D_006A5158;
extern M2C_UNK D_006A5160;
extern M2C_UNK D_006A5168;
extern M2C_UNK D_006A5180;
extern M2C_UNK D_006A51C0;
extern M2C_UNK D_006A51D0;
extern M2C_UNK D_006A52A8;
extern M2C_UNK D_006A52D8;
extern M2C_UNK D_006A5320;
extern M2C_UNK D_006A5360;
extern M2C_UNK D_006A5378;
extern M2C_UNK D_006A5450;
extern M2C_UNK D_006A5498;
extern M2C_UNK D_006A54E8;
extern M2C_UNK D_006A5530;
extern M2C_UNK D_006A55C0;
extern M2C_UNK D_006A5608;
extern M2C_UNK D_006A5698;
extern M2C_UNK D_006C0860;
extern M2C_UNK D_006C08D0;
extern M2C_UNK D_006C22C0;
extern M2C_UNK D_006C2500;
extern M2C_UNK D_006C2878;
/*
Decompilation failure in function func_00485D64:
Found jr instruction at _chunk.s line 987, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_0047EA1C(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x130) == 1) {
        func_0027651C(M2C_FIELD(arg0, void **, 0xE0), 0);
        func_0027651C(M2C_FIELD(arg0, void **, 0x124), 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), s32 *, 0xA4) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x124), s32 *, 0xA4) = 0;
        func_0010D040(arg0 + 0x140);
    }
    func_001043E8(arg0, 2, 1);
}
