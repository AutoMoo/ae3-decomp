#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_0041558C (initial). */
/* Warning: missing "jr $ra" in last block of func_00416280 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041731C (initial). */
M2C_UNK AdjustTime();                               /* extern */
M2C_UNK DIntr();                                    /* extern */
M2C_UNK _sceMpegError(s32, M2C_UNK *);              /* extern */
M2C_UNK _sceMpegFlushBuf();                         /* extern */
M2C_UNK _sceMpegWaitIpuIdle(M2C_UNK);               /* extern */
M2C_UNK _sendDataToIPU(s32, s32);                   /* extern */
M2C_UNK func_00407E90();                   /* extern */
M2C_UNK func_00415A68();                   /* extern */
M2C_UNK func_00416420();                         /* extern */
M2C_UNK func_00416E78();              /* extern */
M2C_UNK func_00416FE8();                            /* extern */
M2C_UNK func_00417D60();                  /* extern */
M2C_UNK func_00418A58();  /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK func_0041A690();                  /* extern */
M2C_UNK func_0041B4E8();                         /* extern */
M2C_UNK *func_0041B800();                    /* extern */
M2C_UNK func_00426670();                         /* extern */
void *func_0042A520();               /* extern */
M2C_UNK func_00435B00();                         /* extern */
M2C_UNK func_00435B10();                /* extern */
M2C_UNK func_00435B20();                         /* extern */
M2C_UNK func_004363D8();           /* extern */
M2C_UNK func_0043FBF0(); /* extern */
s32 *func_0049C398();                   /* extern */
M2C_UNK func_00626D48();           /* extern */
M2C_UNK func_00626FB0();                      /* extern */
M2C_UNK func_00627128();   /* extern */
s32 func_00627EB0();                /* extern */
M2C_UNK func_00627FC0();           /* extern */
s32 memcmp(void *, void *, s32);                    /* extern */
s32 sceMcOpen(M2C_UNK);                             /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 strcmp(void *, M2C_UNK *);                      /* extern */
extern s32 D_0069A514;
extern s32 D_0069A520;
extern s32 D_0069A528;
extern s32 D_0069A534;
extern s32 D_0069A560;
extern s32 D_0069A564;
extern s32 D_0069E330;
extern M2C_UNK D_0069E3B8;
extern s32 D_0069E608;
extern M2C_UNK *D_0069E620;
extern s32 *D_0069E624;
extern M2C_UNK D_006B7610;
extern M2C_UNK D_006B7628;
extern M2C_UNK D_00728118;
extern M2C_UNK D_00728138;
extern M2C_UNK D_00728468;
extern M2C_UNK D_00728B30;
extern M2C_UNK D_00728B38;
extern M2C_UNK D_00728B40;
extern M2C_UNK D_00728B48;
extern M2C_UNK D_00728B70;
extern u8 D_0072BFB4;
extern s32 D_00745F80;
extern M2C_UNK D_00755940;
extern M2C_UNK D_00755A40;
extern M2C_UNK D_00757D40;
extern M2C_UNK D_00757DC0;
extern s32 D_00757E00;

void func_00416660(s32 **arg0, s32 *arg1) {
    *arg0 = arg1;
}
