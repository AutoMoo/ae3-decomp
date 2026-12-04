#include "common.h"
#include "m2c_macros.h"

s32 DIntr();                                        /* extern */
s64 __floatdidf(s64);                               /* extern */
f32 __floatdisf(s32);                               /* extern */
M2C_UNK _sendDataToIPU(s32, s32);                   /* extern */
s32 dpcmp(s64, s64);                                /* extern */
s64 dpdiv(s64, s64);                                /* extern */
s64 dpsub(s64, s64);                                /* extern */
s32 dptoli(s64);                                    /* extern */
M2C_UNK func_003F6250(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_003F63C0();                                /* extern */
M2C_UNK func_003F7F08(s32);                         /* extern */
M2C_UNK func_003F82A0(s32);                         /* extern */
M2C_UNK func_003F8388(s32, s32);                    /* extern */
M2C_UNK func_003F8408(s32, s32);                    /* extern */
M2C_UNK func_003F8690(M2C_UNK);                     /* extern */
M2C_UNK func_003F9118(s32);                         /* extern */
M2C_UNK func_003FAB98(s32);                         /* extern */
M2C_UNK func_003FC900(s32);                         /* extern */
s32 func_003FD318(s32);                             /* extern */
s32 func_003FE070(s32 *, s32);                      /* extern */
M2C_UNK func_003FE5D0(s32, s32, s32);               /* extern */
M2C_UNK func_003FE658(s32, s32);                    /* extern */
M2C_UNK func_003FE7F8(s32, s16);                    /* extern */
M2C_UNK func_003FE850(s32, s32);                    /* extern */
M2C_UNK func_003FE940(s32, s16);                    /* extern */
M2C_UNK func_003FE9E8(s32, s32);                    /* extern */
M2C_UNK func_003FEBC0(s32, s32);                    /* extern */
M2C_UNK func_003FECA8(s32, s32, s16);               /* extern */
M2C_UNK func_003FEEA8(s32, u8);                     /* extern */
M2C_UNK func_003FF088(s32, u8);                     /* extern */
M2C_UNK func_003FF530(s32, s32, u8);                /* extern */
M2C_UNK func_003FFA78(M2C_UNK, s32);                /* extern */
s32 func_004007B8();                                /* extern */
s32 func_004007C8(s32);                             /* extern */
s32 func_00400848(s32);                             /* extern */
s32 func_00400900(s32);                             /* extern */
void *func_00400920();                              /* extern */
s32 func_004009C8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_00401058(s32);                         /* extern */
s32 func_00402AB0(s32);                             /* extern */
s32 func_00402D90(s32);                             /* extern */
s32 func_00402FF8(s32);                             /* extern */
M2C_UNK func_004030E8();                            /* extern */
s32 func_00403408();                                /* extern */
s32 *func_00403410(s32, M2C_UNK);                   /* extern */
M2C_UNK func_004037C0(s32);                         /* extern */
s32 func_00403808(s32);                             /* extern */
M2C_UNK func_00403AF0();                            /* extern */
M2C_UNK func_00407E90(M2C_UNK *, s32);              /* extern */
s32 func_00423B08(f32);                             /* extern */
s64 func_00423DC8(s64, s64, s32);                   /* extern */
s64 func_00423E88(s64, s64);                        /* extern */
M2C_UNK func_0042B618(M2C_UNK);                     /* extern */
M2C_UNK func_0042B6C0(M2C_UNK *);                   /* extern */
M2C_UNK func_004326F8(M2C_UNK *, s32, s64 *);       /* extern */
M2C_UNK func_00435B00(s32);                         /* extern */
M2C_UNK func_00435B20(s32);                         /* extern */
M2C_UNK func_004363D8(void *, s32);                 /* extern */
M2C_UNK func_004387C8(M2C_UNK *, s32, s32, s32);    /* extern */
s32 func_00439C28(M2C_UNK *);                       /* extern */
M2C_UNK func_0043FBF0(s32);                         /* extern */
s64 litodp(s32);                                    /* extern */
M2C_UNK memset(M2C_UNK *, void *, M2C_UNK);         /* extern */
M2C_UNK printf(M2C_UNK *, u8);                      /* extern */
s32 sceSifBindRpc(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 sh_iterator();                                  /* extern */
s32 sh_next_class();                                /* extern */
M2C_UNK slot_on_se(s32, u8, M2C_UNK *);             /* extern */
M2C_UNK sprintf(s8 *, M2C_UNK *, s32, f32);         /* extern */
M2C_UNK strcat(s8 *, s8 *);                         /* extern */
s32 strcmp(M2C_UNK *, void *);                      /* extern */
s32 func_003FDD38(s32 arg0);                        /* static */
s32 func_003FE108(s32 *arg0, s32 arg1, s32 arg2);   /* static */
void func_003FF698(s32 arg0, u8 arg1, u8 arg2);     /* static */
void func_003FFA08(s32 arg0, s32 arg1);             /* static */
s32 func_00400890(s32 arg0);                        /* static */
s32 func_00402C68(s32 arg0, u8 arg1);               /* static */
s32 func_00403118(M2C_UNK *arg0);                   /* static */
void func_00403BF0(void *arg1, M2C_UNK);            /* static */
extern M2C_UNK D_0069DEA8;
extern M2C_UNK D_0069E0A8;
extern M2C_UNK D_0069E120;
extern M2C_UNK D_0069E220;
extern s32 D_0069E330;
extern M2C_UNK D_007275E0;
extern s8 D_00727608;
extern M2C_UNK D_00727618;
extern s8 D_00727630;
extern M2C_UNK D_00727650;
extern s8 D_00727678;
extern M2C_UNK D_00727688;
extern M2C_UNK D_007276C0;
extern s8 D_007276F0;
extern M2C_UNK D_00727700;
extern M2C_UNK D_00727718;
extern M2C_UNK D_00727730;
extern s8 D_00727748;
extern s8 D_00727768;
extern s8 D_00727780;
extern M2C_UNK D_00727838;
extern M2C_UNK D_00727860;
extern M2C_UNK D_00727978;
extern M2C_UNK D_007279B0;
extern M2C_UNK D_007279E8;
extern M2C_UNK D_00727A20;
extern M2C_UNK D_00727A38;
extern M2C_UNK D_00727A80;
extern M2C_UNK D_00727BE0;
extern M2C_UNK D_00728118;
extern M2C_UNK D_00728158;
extern M2C_UNK D_00728198;
extern M2C_UNK D_007281C0;
extern M2C_UNK D_00728270;
extern M2C_UNK D_007282A0;
extern M2C_UNK D_0072C480;
extern M2C_UNK D_0072C488;
extern M2C_UNK D_0072C490;
extern s8 D_0072C498;
extern s8 D_0072C4A0;
extern f32 D_0072C4A4;
extern s32 D_0072C4B8;
extern M2C_UNK D_0072C4C0;
extern s32 D_0072C4CC;
extern f32 D_0072C4D0;
extern s32 D_0072C4D4;
extern f32 D_0072C4EC;
extern s64 D_0072C568;
extern s64 D_0072C570;
extern s32 D_0072C578;
extern s32 D_0072C57C;
extern s32 D_0072C580;
extern s64 D_0072C588;
extern s32 D_0072C5C4;
extern M2C_UNK D_0072C5C8;
extern s32 D_0072C614;
extern u8 *D_0072C618;
extern s32 D_0072C61C;
extern s32 D_0072C624;
extern s32 D_0072C628;
extern s32 D_0072C62C;
extern s32 D_0072C630;
extern s32 D_0072C638;
extern s32 D_0072C63C;
extern M2C_UNK D_0072C648;
extern M2C_UNK D_0072C650;
extern M2C_UNK D_0072C658;
extern M2C_UNK D_0072C668;
extern s32 D_0072C67C;
extern s32 D_0072C684;
extern s8 D_0072C688;
extern s32 D_0072C694;
extern s32 D_0072C698;
extern s32 D_0072C69C;
extern M2C_UNK D_00747080;
extern M2C_UNK D_0074B080;
extern M2C_UNK D_0074B240;
extern M2C_UNK D_0074B280;
extern M2C_UNK D_0074B500;
extern M2C_UNK D_0074B700;
extern M2C_UNK D_0074E280;
extern M2C_UNK D_0074E440;
extern M2C_UNK D_0074E840;
extern M2C_UNK D_0074F040;
extern M2C_UNK D_0074F840;
extern M2C_UNK D_0074FDC0;
extern M2C_UNK D_007525D0;
extern M2C_UNK D_00755940;
extern M2C_UNK D_00755990;
extern M2C_UNK D_00755A40;
extern M2C_UNK D_00755B00;
extern s32 D_00757E00;
extern M2C_UNK func_003FBFB0;
/*
Decompilation failure in function func_003FFC70:
Label .L003FFFE4 refers to a delay slot; this is currently not supported.
Please modify the assembly to work around it (e.g. copy the instruction
to all jump sources and move the label, or add a nop to the delay slot).
*/
/*
Decompilation failure in function func_00400530:
Found jr instruction at _chunk_524.s line 3888, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/


void func_003FF2A8(s32 arg0, s32 arg1, f32 fparg0)
{
  f32 var_f20;
  s32 temp_t7;
  s32 temp_t7_2;
  void *temp_s1;
  var_f20 = fparg0;
  temp_s1 = func_00400920();
  if (func_00400900(arg0) != 0)
  {
    temp_t7 = *((s32 *) (((s8 *) temp_s1) + 0));
    if (!(temp_t7 & 0x200))
    {
      temp_t7_2 = *((s32 *) (((s8 *) temp_s1) + 0x24));
      *((s32 *) (((s8 *) temp_s1) + 0xD4)) = temp_t7_2;
      *((s32 *) (((s8 *) temp_s1) + 0)) = (s32) (temp_t7 | 0x200);
      *((s32 *) (((s8 *) temp_s1) + 0xE4)) = 0;
      *((s32 *) (((s8 *) temp_s1) + 0xD8)) = (unsigned int) temp_t7_2;
    }
    *((s32 *) (((s8 *) temp_s1) + 0xDC)) = arg1;
    if (arg1 < (*((s32 *) (((s8 *) temp_s1) + 0xD8))))
    {
      var_f20 = -var_f20;
    }
    *((f32 *) (((s8 *) temp_s1) + 0xE0)) = var_f20;
  }
}
