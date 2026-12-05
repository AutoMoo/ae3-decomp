#include "common.h"
#include "m2c_macros.h"

s32 DIntr();                                        /* extern */
f32 dptofp(s32);                                    /* extern */
s32 fptodp(f32);                                    /* extern */
M2C_UNK func_0(s32 *);                              /* extern */
s32 func_00100530(u32, void *);                     /* extern */
u32 func_00100600(s8 *);                            /* extern */
M2C_UNK func_00101574(u32);                         /* extern */
M2C_UNK func_00101B2C();                            /* extern */
void *func_00101B94(u32, M2C_UNK *);                /* extern */
M2C_UNK func_001024CC(void *);                      /* extern */
M2C_UNK func_00102C54(s32);                         /* extern */
M2C_UNK func_00102CAC(void *, M2C_UNK, s32, s32);   /* extern */
s32 func_00103328(s32, s32, s32, s32);              /* extern */
M2C_UNK func_00105600(M2C_UNK *);                   /* extern */
f32 func_00105A18(void *, s32);                     /* extern */
s32 func_00105A28(s32, s32);                        /* extern */
M2C_UNK func_00105B30(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_00105C24(f32 *, M2C_UNK, f32);         /* extern */
M2C_UNK func_00105E18(void *);                      /* extern */
s128 func_001063EC(M2C_UNK, s128);                  /* extern */
f32 func_00106E84(s128, M2C_UNK);                   /* extern */
s128 func_00107080();                               /* extern */
M2C_UNK func_001070FC();                            /* extern */
M2C_UNK func_00107374(void *, s32);                 /* extern */
s32 func_00107898(void *, s32);                     /* extern */
void **func_00108280();                             /* extern */
f32 func_001082C4();                                /* extern */
M2C_UNK func_00108B18(s128 *, s128, s128, s128, s128, s128); /* extern */
s32 func_00108F0C(void *);                          /* extern */
M2C_UNK func_0010A71C();                            /* extern */
M2C_UNK func_0010B334();                            /* extern */
M2C_UNK func_0010BC58(M2C_UNK);                     /* extern */
M2C_UNK func_0010C948(s32);                         /* extern */
M2C_UNK func_0010CD14(void *);                      /* extern */
M2C_UNK func_0010CD9C(void *);                      /* extern */
M2C_UNK func_0010CEF4(s32, M2C_UNK);                /* extern */
M2C_UNK func_0010D13C(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK func_0010D1AC(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0010D530(M2C_UNK *);                   /* extern */
M2C_UNK func_0010DA84(void *);                      /* extern */
M2C_UNK func_0010DE0C(s32);                         /* extern */
M2C_UNK func_0010E024(s32, s32, M2C_UNK, M2C_UNK *, f32, f32, f32); /* extern */
M2C_UNK func_0010E2FC(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_0010E794(void *);                      /* extern */
s32 func_0010E7F0(s32, s32);                        /* extern */
M2C_UNK func_0010E974(s32);                         /* extern */
void *func_001C4F5C(s32, M2C_UNK *);                /* extern */
void *func_001C55B4();                              /* extern */
s32 func_001C561C();                                /* extern */
void *func_001CEBC4(s32, void *);                   /* extern */
s32 func_001CEC08(s128, s128);                      /* extern */
M2C_UNK func_00207F90(void *);                      /* extern */
M2C_UNK func_0020AE70(M2C_UNK *, M2C_UNK *, s32, M2C_UNK *); /* extern */
M2C_UNK func_0020AF68(void *);                      /* extern */
M2C_UNK func_0020B0E4(M2C_UNK);                     /* extern */
M2C_UNK func_0020B114();                            /* extern */
M2C_UNK func_0020B2FC(s32, void **);                /* extern */
void **func_0020B468(s32);                          /* extern */
s32 func_0020B470(s32);                             /* extern */
M2C_UNK func_0020BC3C(s32, M2C_UNK, f32);           /* extern */
void **func_00221644(s128);                         /* extern */
s32 func_00221668(void **);                         /* extern */
M2C_UNK func_00234FEC(M2C_UNK, void *, s128 *);     /* extern */
s32 func_00236878();                                /* extern */
s32 func_00236908();                                /* extern */
s32 func_00236928();                                /* extern */
s32 func_0023CDB4(s32);                             /* extern */
M2C_UNK func_0023F930(s32);                         /* extern */
M2C_UNK func_0023FD3C(void *, s32, s32, f32);       /* extern */
M2C_UNK func_0023FEB8(void *);                      /* extern */
M2C_UNK func_002460A0(s32, void *);                 /* extern */
s32 func_00246F88(M2C_UNK *, s32);                  /* extern */
M2C_UNK func_002478EC(M2C_UNK *);                   /* extern */
M2C_UNK func_00247C1C(M2C_UNK *, s128 *, s128, M2C_UNK); /* extern */
M2C_UNK func_00247CAC(M2C_UNK *, M2C_UNK, M2C_UNK, s128, f32); /* extern */
M2C_UNK func_00247D3C(M2C_UNK *, s128, s128, M2C_UNK, f32); /* extern */
s32 func_0025F0CC();                                /* extern */
s32 func_0025F14C(s32, void *);                     /* extern */
M2C_UNK func_0025F5DC(void ***, s32);               /* extern */
M2C_UNK func_00267F8C(void *, void *);              /* extern */
s32 func_002689F8(void *);                          /* extern */
s32 func_00268A50(void *);                          /* extern */
M2C_UNK func_0026B0CC(s32, s32, s32);               /* extern */
M2C_UNK func_0026CCC0();                            /* extern */
s32 func_00271764();                                /* extern */
M2C_UNK func_0027242C(s32, void *, M2C_UNK *);      /* extern */
M2C_UNK func_00276234(void *, s128 *);              /* extern */
M2C_UNK func_0027651C(void *, s32);                 /* extern */
M2C_UNK func_00276538(void *, s128);                /* extern */
M2C_UNK func_002767F4(s32);                         /* extern */
s32 func_00276B68(s32, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00277138(s32, s128 *, s128 *);         /* extern */
M2C_UNK func_002773D4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00285C44(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002ABCA0(s32, f32, f32);               /* extern */
M2C_UNK func_002B8354(s32, f32, f32);               /* extern */
void **func_0032161C();                             /* extern */
s32 func_003216BC();                                /* extern */
s32 func_0032D214();                                /* extern */
void *func_00359E74(s128 *, M2C_UNK);               /* extern */
M2C_UNK func_0035A8D0(s128 *, s128 *, f32);         /* extern */
M2C_UNK func_0035AB88(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_0035E404(s32);                             /* extern */
M2C_UNK func_0035E4AC(s32);                         /* extern */
M2C_UNK func_0035E678(s32, f32);                    /* extern */
M2C_UNK func_00367C60(s32, f32);                    /* extern */
M2C_UNK func_0036DA14(f32);                         /* extern */
f32 func_0036DBF4(f32);                             /* extern */
s32 func_0036F508(M2C_UNK *, M2C_UNK, s32);         /* extern */
s32 func_003713F8(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_0038BF60(void ***);                    /* extern */
M2C_UNK func_0038C030(void ***);                    /* extern */
M2C_UNK func_0038C088(void ***, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0038C0DC(void ***);                    /* extern */
s32 func_0038C158(void ***);                        /* extern */
M2C_UNK func_0041A3B0(void ***);                    /* extern */
void ***func_0041B800(M2C_UNK);                     /* extern */
void ***func_0041B8B0(s32);                         /* extern */
s32 func_0041D548(s32);                             /* extern */
s32 func_00423DC8(s32, s64);                        /* extern */
s32 func_00423E88(s32, s64);                        /* extern */
M2C_UNK func_004270F0(s32 *, M2C_UNK *);            /* extern */
M2C_UNK func_00427330(s32 *);                       /* extern */
M2C_UNK func_00428B80(M2C_UNK *);                   /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_00440258();                            /* extern */
M2C_UNK func_00441F40(s128 *, s128, s128);          /* extern */
M2C_UNK func_00441F70(s128 *, s128 *, s128 *);      /* extern */
M2C_UNK func_00442060(void *);                      /* extern */
M2C_UNK func_00442BA4(void ***, s32);               /* extern */
s128 func_0044BD80(s128, M2C_UNK, f32, s128 *, s32, s128 *, s32); /* extern */
s128 func_0044C3C8(M2C_UNK, f32, f32);              /* extern */
M2C_UNK func_0044D090(M2C_UNK *);                   /* extern */
M2C_UNK func_0044D264(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
void func_00102608(M2C_UNK *arg0);                  /* static */
s128 *func_0010647C(s128 *arg0, s128);              /* static */
void func_00107948(void *arg0, s32 arg1, void *arg2); /* static */
void func_0010AD6C(void *arg0, s32 arg1);           /* static */
extern M2C_UNK D_0010C488;
extern M2C_UNK (**D_0062E984)();
extern s32 D_0062EB90;
extern s32 D_0062EB94;
extern s32 D_0062EB98;
extern s32 D_0062EB9C;
extern s32 D_0062EBA0;
extern s32 D_0062EBAC;
extern s128 D_0062EBB0;
extern s128 D_0062EBC0;
extern s128 D_0062EBD0;
extern s128 D_0062EBE0;
extern s128 D_0062EBF0;
extern s128 D_0062EC00;
extern s128 D_0062EC10;
extern M2C_UNK D_00630230;
extern s32 D_00630238;
extern f32 D_00630240;
extern M2C_UNK D_00630260;
extern M2C_UNK **D_00630278;
extern f32 D_00635488;
extern s128 D_00649110;
extern s32 D_006496FC;
extern M2C_UNK D_00649910;
extern s32 D_00649D60;
extern s32 D_006981A8;
extern M2C_UNK D_00698E48;
extern M2C_UNK D_006A2E50;
extern M2C_UNK D_006A2F18;
extern s64 D_006A2F28;
extern s32 D_006A3318;
extern s32 D_006A331C;
extern M2C_UNK D_006A3400;
extern M2C_UNK D_006A3450;
extern M2C_UNK D_006A3468;
extern s32 D_006B7F90;
extern s128 D_006B8120;
extern M2C_UNK D_006B8130;
extern f32 D_006B8178;
extern M2C_UNK D_006B8298;
extern s128 D_006B9850;
extern f32 D_006B9864;
extern f32 D_006B9868;
extern s128 D_006B98F0;
extern f32 D_006B991C;
extern f32 D_006B9920;
extern f32 D_006B9928;
extern M2C_UNK D_006B9938;
extern M2C_UNK D_006B9940;
extern M2C_UNK D_006B9950;
extern M2C_UNK D_006B9970;
extern M2C_UNK D_006B9988;
extern M2C_UNK D_006B9990;
extern f32 D_006B999C;
extern f32 D_006B99A0;
extern f32 D_006B99A4;
extern M2C_UNK D_006B99E8;
extern f32 D_006B9A5C;
extern f32 D_006B9A60;
extern f32 D_006B9A64;
extern f32 D_006B9A6C;
extern f32 D_006B9A78;
extern f32 D_006B9A80;
extern f32 D_006B9A88;
extern f32 D_006B9A8C;
extern M2C_UNK D_006B9AC8;
extern M2C_UNK D_006B9B00;
extern M2C_UNK D_006B9B20;
extern M2C_UNK D_006B9B60;
extern f32 D_006B9BB4;
extern f32 D_006B9BD8;
extern f32 D_006B9BDC;
extern s128 D_006B9BF0;
extern M2C_UNK D_006B9C00;
extern M2C_UNK D_006B9C10;
extern M2C_UNK D_006B9CE0;
extern M2C_UNK D_006B9CE8;
extern s8 D_0072C6C8;
extern M2C_UNK D_0072C6E0;
extern u8 D_0072D680;
extern M2C_UNK D_0072D688;
extern s32 D_0072D840;
extern s32 D_0072D844;
extern s32 D_0072D848;
extern M2C_UNK D_0072D858;
extern s8 D_0072DBE8;
extern s128 D_0072DBF0;
extern s8 D_0072DC30;
extern M2C_UNK D_0072DC40;
extern s128 D_1FA0000;
extern M2C_UNK D_60000;
/*
Decompilation failure in function func_0010321C:
Found jr instruction at _chunk_449.s line 1566, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/


s32 func_00100AD4(void *arg0, s32 arg1)
{
  int new_var;
  s32 var_t5;
  u16 temp_t7;
  int var_t7;
  void *var_a0;
  new_var = arg1 & 0xFFFF;
  var_t5 = 0;
  temp_t7 = *((u16 *) (((s8 *) ((arg0 + (*((s32 *) (((s8 *) arg0) + 0x18)))) + arg1)) + 6));
  var_a0 = arg0 + (*((s32 *) (((s8 *) arg0) + 0x14)));
  if (temp_t7 != 0)
  {
    var_t7 = temp_t7 * 4;
    loop_2:
    var_a0 += var_t7;

    if ((*((u16 *) (((s8 *) var_a0) + 2))) == new_var)
    {
      var_t7 = *((u16 *) (((s8 *) var_a0) + 0));
      var_t5 += 1;
      goto loop_2;
    }
    return var_t5;
  }
  return 0;
}
