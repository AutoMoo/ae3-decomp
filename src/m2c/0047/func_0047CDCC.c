#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_00103CE8();                  /* extern */
M2C_UNK func_00103DD8();                            /* extern */
M2C_UNK func_00103F8C();                 /* extern */
M2C_UNK func_001043E8();            /* extern */
void *func_00107118();        /* extern */
M2C_UNK func_00108930();                      /* extern */
M2C_UNK func_0010CD14();                      /* extern */
M2C_UNK func_0010CE28();                      /* extern */
M2C_UNK func_0010D608();                      /* extern */
M2C_UNK func_00111C04();                            /* extern */
M2C_UNK func_00117D78();                         /* extern */
M2C_UNK func_00132930();                      /* extern */
M2C_UNK func_00132988();             /* extern */
M2C_UNK func_0015A6C4();                      /* extern */
M2C_UNK func_0020AF68();                            /* extern */
M2C_UNK func_0020B130();                      /* extern */
s32 func_00221668();                             /* extern */
M2C_UNK func_0023F9A0();                      /* extern */
s32 func_002410F8();                                /* extern */
M2C_UNK func_002411E4();                 /* extern */
M2C_UNK func_00275BC4();                  /* extern */
M2C_UNK func_002762BC();                /* extern */
M2C_UNK func_0035AB88();           /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
void *func_0041B800();                       /* extern */
M2C_UNK func_0042BE90();   /* extern */
M2C_UNK func_0047F048();                            /* extern */
M2C_UNK func_0048164C();                            /* extern */
M2C_UNK func_0048180C();                            /* extern */
M2C_UNK func_004854C4();                /* extern */
M2C_UNK func_0048C118();                /* extern */
M2C_UNK func_0048FA4C();                            /* extern */
M2C_UNK func_0048FBE4();                            /* extern */
M2C_UNK func_00497324();                            /* extern */
void *func_00497E7C();                              /* static */
extern s32 D_006318B8;
extern M2C_UNK D_006A3280;
extern M2C_UNK D_006A3638;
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
extern M2C_UNK D_006C08D0;
extern M2C_UNK D_006C2500;
extern M2C_UNK D_006C2878;
extern M2C_UNK D_006C3760;
/*
Decompilation failure in function func_00485D64:
Found jr instruction at _chunk.s line 713, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/


s32 func_0047CDCC(s32 arg0, s32 arg1)
{
  M2C_UNK new_var3;
  int new_var;
  int new_var2;
  new_var2 = 4;
  if (arg1 <= 0)
  {
    new_var = arg1;
    new_var3 = *(new_var + (&D_006A4F48));
    new_var = new_var * new_var2;
    return new_var3;
  }
  return 0;
}
