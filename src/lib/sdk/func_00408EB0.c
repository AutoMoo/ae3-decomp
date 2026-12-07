#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_004157B8 (initial). */
/* Warning: missing "jr $ra" in last block of func_00415828 (.L00415974). */
/* Warning: missing "jr $ra" in last block of func_00415988 (.L004159E4). */
/* Warning: missing "jr $ra" in last block of func_00415EB8 (initial). */
/* Warning: missing "jr $ra" in last block of func_004165B8 (initial). */
/* Warning: missing "jr $ra" in last block of func_00416AF8 (initial). */
/* Warning: missing "jr $ra" in last block of func_00417838 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041A5E8 (.L0041A654.1). */
/* Warning: missing "jr $ra" in last block of func_0041AC08 (.L0041ACAC). */
s32 DIntr(M2C_UNK *);                               /* extern */
s32 IsT10K();                                       /* extern */
M2C_UNK StartThread(s32, M2C_UNK);                  /* extern */
M2C_UNK _clearOnce(void *);                         /* extern */
M2C_UNK _sceMpegError(M2C_UNK *);                   /* extern */
M2C_UNK _sceMpegFlushBuf();                         /* extern */
M2C_UNK _sceMpegWaitIpuIdle(M2C_UNK);               /* extern */
M2C_UNK free(M2C_UNK *);                            /* extern */
M2C_UNK func_00407E90();                   /* extern */
M2C_UNK func_00412140();                            /* extern */
M2C_UNK func_00415450();                      /* extern */
M2C_UNK func_00415A68();                   /* extern */
M2C_UNK func_00415CE8();          /* extern */
M2C_UNK func_00415F10();          /* extern */
M2C_UNK func_00415F70();          /* extern */
M2C_UNK func_00415FD0();          /* extern */
M2C_UNK func_00416420();                     /* extern */
M2C_UNK func_00416660();           /* extern */
M2C_UNK func_00417268();             /* extern */
M2C_UNK func_00417328();                         /* extern */
M2C_UNK func_00419498();       /* extern */
M2C_UNK func_004195F8();             /* extern */
M2C_UNK func_00419AC8();           /* extern */
M2C_UNK func_00419C90();           /* extern */
M2C_UNK func_00419E80();           /* extern */
M2C_UNK func_0041A3B0();                      /* extern */
M2C_UNK func_0041A3D8();                         /* extern */
M2C_UNK func_0041A868();                            /* extern */
void *func_0041A8E8();                              /* extern */
u8 *func_0041ACB8();                    /* extern */
M2C_UNK func_0041B4E8();                         /* extern */
M2C_UNK func_0041B5E8();                  /* extern */
M2C_UNK func_0041B6A8(); /* extern */
s32 **func_0041B800();                       /* extern */
M2C_UNK func_0041D260();           /* extern */
M2C_UNK func_0041D268();                  /* extern */
s32 func_0041D270();                      /* extern */
s32 func_004244F0();                                /* extern */
s32 *func_00424500();                               /* extern */
s32 func_00424808();                             /* extern */
s32 func_00424810();                             /* extern */
s32 func_00424818();                             /* extern */
M2C_UNK func_00426670();                         /* extern */
M2C_UNK func_00426840();                      /* extern */
s32 func_00428B28();                          /* extern */
M2C_UNK *func_0042A520();         /* extern */
s32 func_004358E0();       /* extern */
M2C_UNK func_00435920();                            /* extern */
M2C_UNK func_00435970();               /* extern */
s32 func_004359D0();                                /* extern */
M2C_UNK func_00435B00();                         /* extern */
M2C_UNK func_00435B20();                         /* extern */
M2C_UNK func_00435B90();                      /* extern */
M2C_UNK func_004363D8();                 /* extern */
s32 func_004365B0();                                /* extern */
M2C_UNK func_004387C8(M2C_UNK *, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_0043FBF0(); /* extern */
s32 *func_0044E420();                            /* extern */
M2C_UNK func_0049C0A4(); /* extern */
u32 *func_0049C398();                   /* extern */
s32 *func_00623300();          /* extern */
M2C_UNK func_00624868(); /* extern */
M2C_UNK func_00624AB0();                   /* extern */
M2C_UNK func_00625D88();           /* extern */
M2C_UNK func_00626498();                   /* extern */
M2C_UNK func_00626D48();           /* extern */
M2C_UNK func_00626FB0();                      /* extern */
M2C_UNK func_00627128(); /* extern */
M2C_UNK func_00627550();               /* extern */
M2C_UNK func_00627718();              /* extern */
s32 func_00627EB0();               /* extern */
M2C_UNK func_00627FC0();           /* extern */
M2C_UNK func_00628090();      /* extern */
M2C_UNK **malloc(u32);                              /* extern */
s32 memcmp(void *, void *, u32);                    /* extern */
M2C_UNK memcpy(s32 *, M2C_UNK *, u32);              /* extern */
M2C_UNK memmove(s32 *, M2C_UNK *, u32);             /* extern */
M2C_UNK memset(M2C_UNK **, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK sceCdLayerSearchFile(M2C_UNK);              /* extern */
M2C_UNK sceMpegDemuxPssRing(M2C_UNK);               /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 strcmp(M2C_UNK *, M2C_UNK *);                   /* extern */
u32 strlen(M2C_UNK *);                              /* extern */
M2C_UNK strncpy(void *, void *, M2C_UNK);           /* extern */
M2C_UNK *func_00416FE8();                           /* static */
s32 func_00417178();                             /* static */
void func_004180A0(); /* static */
void func_00418A58(); /* static */
void func_004191D8(); /* static */
void func_00419390(); /* static */
void func_004193F0(); /* static */
void func_00419820();          /* static */
M2C_UNK **func_0041A3F8();                  /* static */
void func_0041A690();                     /* static */
M2C_UNK **func_0041A990();                          /* static */
u8 *func_0041AD48();           /* static */
extern u8 D_0069A4CD;
extern s32 D_0069A510;
extern s32 D_0069A514;
extern s32 D_0069A520;
extern s32 D_0069A534;
extern s32 D_0069A560;
extern s32 D_0069A564;
extern M2C_UNK D_0069E270;
extern u8 D_0069E618;
extern s32 **D_0069E620;
extern s32 **D_0069E624;
extern u32 D_0069E628;
extern u32 D_0069E630;
extern M2C_UNK D_0069E638;
extern s32 D_0069E688;
extern s32 *D_0069E6A0;
extern M2C_UNK D_0069E6C0;
extern M2C_UNK D_0069E6C8;
extern M2C_UNK *D_0069E784;
extern M2C_UNK D_0069E7A8;
extern M2C_UNK D_0069E888;
extern s32 D_0069E8A0;
extern M2C_UNK D_0069E968;
extern M2C_UNK D_0069EA48;
extern M2C_UNK D_0069EAD0;
extern M2C_UNK D_0069EB58;
extern void *D_006A1300;
extern M2C_UNK D_006B7468;
extern M2C_UNK D_006B7490;
extern M2C_UNK D_006B74A0;
extern M2C_UNK D_006B7500;
extern M2C_UNK D_006B7510;
extern M2C_UNK D_006B7520;
extern M2C_UNK D_006B7530;
extern M2C_UNK D_006B7610;
extern s32 D_006B7628;
extern s32 D_006B7640;
extern s32 D_006B7680;
extern s32 D_006B7778;
extern s32 D_006B77A0;
extern s32 D_006B77B8;
extern s32 D_006B77E8;
extern s32 D_006B7828;
extern s32 D_006B7840;
extern s32 D_006B7858;
extern s32 D_006B7878;
extern s32 D_006B78B0;
extern s32 D_006B78E8;
extern s32 D_006B78F8;
extern s32 D_006B7918;
extern s32 D_006B7970;
extern M2C_UNK D_006B7BE0;
extern M2C_UNK D_006B7CCC;
extern M2C_UNK D_006B7CF4;
extern M2C_UNK D_006B7D18;
extern M2C_UNK D_006B7D28;
extern s32 D_006B7E50;
extern M2C_UNK D_006B7F10;
extern M2C_UNK D_006B7F28;
extern M2C_UNK D_00721850;
extern M2C_UNK D_00721878;
extern M2C_UNK D_00728158;
extern M2C_UNK D_00728178;
extern M2C_UNK D_00728198;
extern M2C_UNK D_007281C0;
extern M2C_UNK D_00728550;
extern M2C_UNK D_007287D0;
extern M2C_UNK D_00728B10;
extern M2C_UNK D_00728B30;
extern M2C_UNK D_00728B38;
extern M2C_UNK D_00728B40;
extern M2C_UNK D_00728B48;
extern M2C_UNK D_00728C20;
extern M2C_UNK D_00728C40;
extern M2C_UNK D_00728C48;
extern M2C_UNK D_00728C50;
extern M2C_UNK D_00728C58;
extern M2C_UNK D_00728C68;
extern M2C_UNK D_00728C70;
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
extern M2C_UNK (*D_00745F80)(s32);
extern s32 D_00745F94;
extern M2C_UNK D_00745F98;
extern M2C_UNK D_007525D0;
extern M2C_UNK D_00755940;
extern M2C_UNK D_00755A40;
extern s32 D_00757E00;
extern s32 D_00759680;
extern s32 D_00759690;
extern M2C_UNK D_007596A0;
extern u64 D_007696A0;
extern M2C_UNK *D_007696B8;
extern s32 D_007696C0;
extern M2C_UNK D_00772900;
extern M2C_UNK _ctype_;
extern M2C_UNK func_0041B978;
extern M2C_UNK func_0041BA00;
extern M2C_UNK func_00619F28;
extern M2C_UNK func_00619F50;
extern M2C_UNK func_00619F78;
/*
Decompilation failure in function func_004165A4:
Cannot find branch target func_004165B8
*/
/*
Decompilation failure in function func_00417178:
Found jr instruction at _chunk_56372.s line 2170, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0041AD48:
Found jr instruction at _chunk_56372.s line 4621, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/


void func_00408EB0(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  void *temp_v0;
  temp_v0 = *((void **) (0x40 + ((s8 *) arg0)));
  *((s32 *) (((s8 *) temp_v0) + 0xB0)) = arg3;
 do { } while (0);
  *((s32 *) (((s8 *) temp_v0) + 0xA8)) = arg1;
  *((s32 *) (((s8 *) temp_v0) + 0xAC)) = arg2;
}
