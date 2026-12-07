#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00414F54 (._m2c_.L00414F68before). */
M2C_UNK AdjustTime();                               /* extern */
s32 DIntr();                                        /* extern */
s32 IsT10K();                                       /* extern */
M2C_UNK StartThread(s32, M2C_UNK);                  /* extern */
M2C_UNK WaitDma();                                  /* extern */
M2C_UNK WatchDma(s32);                              /* extern */
M2C_UNK _clearOnce(void *);                         /* extern */
M2C_UNK _sceMpegError(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK _sceMpegFlushBuf();                         /* extern */
M2C_UNK _sceMpegWaitIpuIdle(M2C_UNK);               /* extern */
M2C_UNK _sendDataToIPU(s32, s32);                   /* extern */
M2C_UNK adddate(void *, void *);                    /* extern */
M2C_UNK func_00407E90();              /* extern */
M2C_UNK func_00415450();                      /* extern */
M2C_UNK func_004154B0();                      /* extern */
M2C_UNK func_00416420();                      /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK func_0041A690();                            /* extern */
M2C_UNK func_00426670();                         /* extern */
s32 func_004358E0();       /* extern */
M2C_UNK func_00435920();                            /* extern */
M2C_UNK func_00435970();               /* extern */
M2C_UNK func_00435B00();                         /* extern */
M2C_UNK func_00435B10();                /* extern */
M2C_UNK func_00435B20();                         /* extern */
M2C_UNK func_00435B90();                      /* extern */
M2C_UNK func_004363D8();           /* extern */
M2C_UNK func_004387C8(M2C_UNK *, M2C_UNK (*)(s32), s32); /* extern */
s32 func_00439C28();                       /* extern */
M2C_UNK func_0043FBF0(); /* extern */
M2C_UNK func_00624868(); /* extern */
M2C_UNK func_00624AB0();                   /* extern */
M2C_UNK func_00625D88();           /* extern */
M2C_UNK func_00626498();                   /* extern */
M2C_UNK sceCdLayerSearchFile(M2C_UNK);              /* extern */
s32 sceMcOpen(M2C_UNK);                             /* extern */
M2C_UNK sceMpegDemuxPssRing(M2C_UNK);               /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK strcpy(u8 *);                               /* extern */
M2C_UNK strncpy(void *, void *, M2C_UNK);           /* extern */
M2C_UNK subdate();                                  /* extern */
extern u8 D_0069A4CD;
extern s32 D_0069A510;
extern s32 D_0069A514;
extern s32 D_0069A520;
extern s32 D_0069A528;
extern s32 D_0069A534;
extern s32 D_0069A560;
extern s32 D_0069A564;
extern s32 D_0069E330;
extern M2C_UNK D_0069E3B8;
extern M2C_UNK D_0069E5D0;
extern s32 D_0069E608;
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
extern M2C_UNK D_006B7BE0;
extern M2C_UNK D_006B7CCC;
extern M2C_UNK D_006B7CF4;
extern M2C_UNK D_006B7D18;
extern M2C_UNK D_006B7D28;
extern M2C_UNK D_00721850;
extern M2C_UNK D_00721878;
extern u8 D_00728030;
extern M2C_UNK D_007280F8;
extern M2C_UNK D_00728118;
extern M2C_UNK D_00728138;
extern M2C_UNK D_00728158;
extern M2C_UNK D_00728178;
extern M2C_UNK D_00728198;
extern M2C_UNK D_007281C0;
extern M2C_UNK D_007281E0;
extern M2C_UNK D_00728270;
extern M2C_UNK D_007282A0;
extern M2C_UNK D_007282C0;
extern M2C_UNK D_00728468;
extern M2C_UNK D_00728550;
extern M2C_UNK D_007287D0;
extern M2C_UNK D_00728800;
extern M2C_UNK D_00728818;
extern M2C_UNK D_00728850;
extern u8 D_0072BFB4;
extern M2C_UNK (*D_00745F80)(s32);
extern s32 D_00745F94;
extern M2C_UNK D_00745F98;
extern M2C_UNK D_007525D0;
extern M2C_UNK D_00755940;
extern M2C_UNK D_00755990;
extern M2C_UNK D_00755A40;
extern M2C_UNK D_00755B00;
extern M2C_UNK D_00757D40;
extern M2C_UNK D_00757DC0;
extern s32 D_00757E00;
extern M2C_UNK D_00758040;

void func_00408EC8(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    void *temp_t0;

    temp_t0 = M2C_FIELD(arg0, void **, 0x40);
    *arg1 = M2C_FIELD(temp_t0, s32 *, 0xA8);
    *arg2 = M2C_FIELD(temp_t0, s32 *, 0xAC);
    *arg3 = M2C_FIELD(temp_t0, s32 *, 0xB0);
}
