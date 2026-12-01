#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0();                      /* extern */
M2C_UNK func_0015A63C();                      /* extern */
M2C_UNK func_0015A6C4();                      /* extern */
M2C_UNK func_001BE220();                      /* extern */
M2C_UNK func_001BEEA0();                      /* extern */
M2C_UNK func_001C8650();                      /* extern */
M2C_UNK func_001C8EE0();                      /* extern */
M2C_UNK func_001C96E0();                      /* extern */
M2C_UNK func_001C9D3C();                      /* extern */
M2C_UNK func_001CB940();                      /* extern */
M2C_UNK func_001CFF20();                      /* extern */
M2C_UNK func_001D0E0C();                      /* extern */
M2C_UNK func_001D344C();                      /* extern */
M2C_UNK func_001D3E14();                      /* extern */
M2C_UNK func_001D476C();                      /* extern */
M2C_UNK func_001D5910();                      /* extern */
M2C_UNK func_001D62F0();                      /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
M2C_UNK func_0023D848();                            /* extern */
M2C_UNK func_00240E50();                      /* extern */
M2C_UNK func_00255838();                            /* extern */
M2C_UNK func_00275C90();                  /* extern */
M2C_UNK func_0036C308();                            /* extern */
M2C_UNK func_0036EE10();                            /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK memmove();             /* extern */
s32 strcmp();            /* extern */
M2C_UNK func_00468E24();                /* extern */
M2C_UNK func_004EC750();                 /* extern */
M2C_UNK func_004ED104();           /* extern */
M2C_UNK func_004F10A4();                      /* extern */
M2C_UNK func_004F11F0();                      /* extern */
M2C_UNK func_004F12A0();                      /* extern */
M2C_UNK func_004F74F8();                            /* extern */
M2C_UNK func_004F8E08();                            /* extern */
M2C_UNK func_004FB83C();                            /* extern */
M2C_UNK func_004FBE1C();              /* extern */
void func_004ED058();                  /* static */
M2C_UNK func_004ED08C();           /* static */
void func_004ED0E4();                  /* static */
s32 *func_004ED320();          /* static */
void func_004F05A4();                  /* static */
M2C_UNK func_004F05D8();           /* static */
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A32A8;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006A5AE8;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006AC898;
extern M2C_UNK D_006AE5A0;
extern M2C_UNK D_006AE6C8;
extern M2C_UNK D_006AE6E0;
extern M2C_UNK D_006AE700;
extern M2C_UNK D_006AE728;
extern M2C_UNK D_006AE750;
extern M2C_UNK D_006AE918;
extern M2C_UNK D_006AEA10;
extern M2C_UNK D_006AEA80;
extern M2C_UNK D_006AEB18;
extern M2C_UNK D_006AEB30;
extern M2C_UNK D_006AEB48;
extern M2C_UNK D_006AEB60;
extern M2C_UNK D_006AEB98;
extern M2C_UNK D_006AEC78;
extern M2C_UNK D_006AEEF0;
extern M2C_UNK D_006AEF00;
extern M2C_UNK D_006AEF10;
extern M2C_UNK D_006AEF20;
extern M2C_UNK D_006AEF30;
extern M2C_UNK D_006AEF40;
extern M2C_UNK D_006AEF50;
extern M2C_UNK D_006AEF60;
extern M2C_UNK D_006AEF70;
extern M2C_UNK D_006AEF80;
extern M2C_UNK D_006AEF90;
extern M2C_UNK D_006AEFA0;
extern M2C_UNK D_006AEFB0;
extern M2C_UNK D_006AEFC0;
extern M2C_UNK D_006AF010;
extern M2C_UNK D_006E7470;
extern M2C_UNK D_006E7480;
extern M2C_UNK D_006E7490;
/*
Decompilation failure in function func_004ED08C:
Cannot find branch target .L004ED078
*/
/*
Decompilation failure in function func_004F05D8:
Cannot find branch target .L004F05C4
*/
/*
Decompilation failure in function func_004FBFD4:
Cannot find branch target .L004FBFC0
*/
/*
Decompilation failure in function func_004FDEE4:
Cannot find branch target .L004FDED0
*/


void func_004FC048(s32 arg0, s32 arg1)
{
  volatile int sp0;
  s32 temp_t7;
  s32 var_a0;
  var_a0 = arg0;
  sp0 = var_a0;
  if (var_a0 != arg1)
  {
    do
    {
      temp_t7 = var_a0 + 8;
      var_a0 = temp_t7;
    }
    while (temp_t7 != arg1);
    sp0 = temp_t7;
  }
}
