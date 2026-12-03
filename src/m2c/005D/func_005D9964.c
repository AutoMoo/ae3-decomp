#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_00103CE8(M2C_UNK **);                  /* extern */
M2C_UNK func_00103DD8();                            /* extern */
M2C_UNK func_00103F8C(void *, s32);                 /* extern */
M2C_UNK func_001043E8(M2C_UNK, M2C_UNK);            /* extern */
void *func_00107118(M2C_UNK, s32, s32, s32);        /* extern */
M2C_UNK func_00108930(void *);                      /* extern */
M2C_UNK func_0010CD14(void *);                      /* extern */
M2C_UNK func_0010CE28(void *);                      /* extern */
M2C_UNK func_0010D608(void *);                      /* extern */
M2C_UNK func_00111C04();                            /* extern */
M2C_UNK func_00117D78(s32);                         /* extern */
M2C_UNK func_00132930(void *);                      /* extern */
M2C_UNK func_00132988(void *, M2C_UNK);             /* extern */
M2C_UNK func_0015A6C4(void *);                      /* extern */
M2C_UNK func_0020AF68();                            /* extern */
s32 func_00221668(s32);                             /* extern */
M2C_UNK func_0023F9A0(void *);                      /* extern */
s32 func_002410F8();                                /* extern */
M2C_UNK func_002411E4(s32, void *);                 /* extern */
M2C_UNK func_002762BC(s32, M2C_UNK);                /* extern */
M2C_UNK func_0035AB88(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0036C308();                            /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
void *func_0041B800(M2C_UNK);                       /* extern */
M2C_UNK func_0047F048();                            /* extern */
M2C_UNK func_0048164C();                            /* extern */
M2C_UNK func_0048180C();                            /* extern */
M2C_UNK func_004854C4(s32 *, s32 *);                /* extern */
M2C_UNK func_0048C118(s32 *, s32 *);                /* extern */
M2C_UNK func_0048FA4C();                            /* extern */
M2C_UNK func_0048FBE4();                            /* extern */
M2C_UNK func_00497324();                            /* extern */
void *func_00497E7C();                              /* static */
extern s32 D_006318B8;
extern M2C_UNK D_006A3280;
extern M2C_UNK D_006A3638;
extern M2C_UNK D_006A5038;
extern M2C_UNK D_006A5080;
extern M2C_UNK D_006A50C8;
extern M2C_UNK D_006A5110;
extern M2C_UNK D_006A5158;
extern M2C_UNK D_006A5160;
extern M2C_UNK D_006A5168;
extern M2C_UNK D_006A5180;
extern M2C_UNK D_006A51C0;
extern M2C_UNK D_006A52A8;
extern M2C_UNK D_006A52D8;
extern M2C_UNK D_006A5320;
extern M2C_UNK D_006A5360;
extern M2C_UNK D_006A5450;
extern M2C_UNK D_006A5498;
extern M2C_UNK D_006A54E8;
extern M2C_UNK D_006A5530;
extern M2C_UNK D_006A55C0;
extern M2C_UNK D_006A5608;
extern M2C_UNK D_006A5698;
extern M2C_UNK D_006A56A8;
extern M2C_UNK D_006A56F0;
extern M2C_UNK D_006A5820;
extern M2C_UNK D_006A5868;
extern M2C_UNK D_006A58B0;
extern M2C_UNK D_006A58F0;
extern M2C_UNK D_006A58F8;
extern M2C_UNK D_006A5900;
extern M2C_UNK D_006A5908;
extern M2C_UNK D_006A5950;
extern M2C_UNK D_006A5968;
extern M2C_UNK D_006A59A8;
extern M2C_UNK D_006A59B8;
extern M2C_UNK D_006A5A08;
extern M2C_UNK D_006A5A50;
extern void *D_006A5A98;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006A5AE8;
extern M2C_UNK D_006A5B18;
extern M2C_UNK D_006A5B48;
extern M2C_UNK D_006A5B78;
extern M2C_UNK D_006A5BE8;
extern M2C_UNK D_006A5C10;
extern M2C_UNK D_006C2500;
extern M2C_UNK D_006C2878;
extern M2C_UNK D_006C3760;



/*
Decompilation failure in function func_00485D64:
Found jr instruction at _chunk.s line 519, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_005D9964(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0);
    if (((s32) (M2C_FIELD(arg0, s32 *, 8) - temp_a0) >> 5) != 0) {
        func_001015D0(temp_a0);
    }
}
