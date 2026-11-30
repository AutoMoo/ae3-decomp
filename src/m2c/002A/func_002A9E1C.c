#include "common.h"
#include "m2c_macros.h"

M2C_UNK *func_00101584(M2C_UNK);                    /* extern */
M2C_UNK func_001F0268(s32);                         /* extern */
s32 func_00207F84();                                /* extern */
M2C_UNK func_002705AC();                            /* extern */
M2C_UNK func_00283EA8();                            /* extern */
M2C_UNK func_00288530(M2C_UNK);                     /* extern */
void *func_0029157C();                              /* extern */
M2C_UNK func_002A1A10(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_002A1B58(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_002A7CF0(s32);                         /* extern */
M2C_UNK func_002A7E20(M2C_UNK **);                  /* extern */
M2C_UNK func_002A8298(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK *func_002A8F60(s32, void *);                /* extern */
M2C_UNK func_002AA01C(s32);                         /* extern */
M2C_UNK func_002AB40C(s32);                         /* extern */
M2C_UNK func_002AB7F4(s32);                         /* extern */
M2C_UNK func_002ABC60(s32);                         /* extern */
M2C_UNK func_002B4344(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_002B98D0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_002BA210(s32 *);                       /* extern */
M2C_UNK func_002BA218(s32 *);                       /* extern */
M2C_UNK func_002BA3AC(s32 *);                       /* extern */
M2C_UNK func_002BA584(s32 *);                       /* extern */
M2C_UNK func_002BABE0(s32 *);                       /* extern */
M2C_UNK func_002BB084();                            /* extern */
M2C_UNK func_002BB4F8(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_002BBBDC(s32, s32);                    /* extern */
s32 func_002D9B64();                                /* extern */
M2C_UNK func_0035AB88(void *);                      /* extern */
M2C_UNK func_0036EDAC(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK func_0036EDE8(s32);                         /* extern */
s32 func_003704E8(s32);                             /* extern */
s32 func_0037052C(s32);                             /* extern */
M2C_UNK func_0038C18C(s32);                         /* extern */
M2C_UNK func_0038C444(s32, s32);                    /* extern */
M2C_UNK func_0038C618(s32);                         /* extern */
M2C_UNK func_0038C6B4(s32);                         /* extern */
M2C_UNK func_0038D4FC(s32);                         /* extern */
M2C_UNK func_0038D9CC(s32, M2C_UNK);                /* extern */
M2C_UNK func_0038DA38(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0038DA5C(s32, M2C_UNK);                /* extern */
M2C_UNK func_0038DAC8(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0038DE20(s32);                         /* extern */
M2C_UNK func_0038E364(s32);                         /* extern */
s32 func_0038E408(s32);                             /* extern */
s64 func_0038E4BC();                                /* extern */
M2C_UNK func_0041A3B0(s32);                         /* extern */
M2C_UNK func_0041A3D8(s32);                         /* extern */
M2C_UNK **func_0041B800(M2C_UNK);                   /* extern */
M2C_UNK func_0041B8B0(s32);                         /* extern */
M2C_UNK func_00428B80(void (*)());                  /* extern */
M2C_UNK func_0042BDA0(s32, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_0042C44C(M2C_UNK *);                       /* extern */
M2C_UNK *func_0044E280(M2C_UNK);                    /* extern */
M2C_UNK func_0053A718(M2C_UNK **);                  /* extern */
M2C_UNK func_0053A8F0(M2C_UNK **, s32);             /* extern */
M2C_UNK func_0053CE68(s32);                         /* extern */
M2C_UNK func_0053CF54(s32);                         /* extern */
M2C_UNK func_0053D144(s32);                         /* extern */
M2C_UNK func_0053D4F4(M2C_UNK **);                  /* extern */
M2C_UNK func_0053D558(M2C_UNK **, void *);          /* extern */
M2C_UNK func_0054247C(M2C_UNK **, s32);             /* extern */
s32 func_005424D8(s32, s32, s32, s32);              /* extern */
M2C_UNK func_0054276C(s32, s32);                    /* extern */
s32 func_0054286C(s32, s32);                        /* extern */
void func_002A1A8C();                               /* static */
s32 func_002BD32C(s32 arg0);                        /* static */
extern M2C_UNK D_00649910;
extern s32 D_006925C0;
extern M2C_UNK **D_00692718;
extern M2C_UNK **D_0069271C;
extern s32 D_00692720;
extern M2C_UNK D_006B0240;
extern M2C_UNK D_006B0370;
extern M2C_UNK D_006B0380;
extern M2C_UNK D_006F7550;
extern M2C_UNK D_006F8DC0;
extern M2C_UNK D_006F8E38;
extern s8 D_0073FED0;
extern M2C_UNK *D_0073FED8;
extern s32 D_007406A8;
extern s32 D_007406C8;

void func_002A9E1C(void *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;

    func_0038D4FC(M2C_FIELD(arg0, s32 *, 0x40));
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_s0 != 0) {
        func_0038D4FC(temp_s0);
        func_0041A3B0(temp_s0);
    }
    func_0038D4FC(M2C_FIELD(arg0, s32 *, 0x58));
    temp_s0_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_s0_2 != 0) {
        func_0038D4FC(temp_s0_2);
        func_0041A3B0(temp_s0_2);
    }
    func_00288530(0xA);
}
