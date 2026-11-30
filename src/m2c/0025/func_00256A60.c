#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0016842C(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK func_00168534(M2C_UNK *);                   /* extern */
M2C_UNK func_001F0268(s32);                         /* extern */
M2C_UNK func_00250318(void *, s32);                 /* extern */
M2C_UNK func_00252748(void **);                     /* extern */
M2C_UNK func_00252B70(void **, M2C_UNK *, s32, M2C_UNK); /* extern */
s32 func_00252C18(void **);                         /* extern */
M2C_UNK func_00252C38(void **);                     /* extern */
M2C_UNK func_00252E64(s32, s32, s32);               /* extern */
M2C_UNK func_00252F2C(s32, s32, s32);               /* extern */
M2C_UNK func_0025328C(void **, s32);                /* extern */
M2C_UNK func_00253C88(void *);                      /* extern */
M2C_UNK func_00254E68(M2C_UNK **, M2C_UNK *);       /* extern */
M2C_UNK func_00254FF0(M2C_UNK **);                  /* extern */
M2C_UNK func_00255BB4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_00256EE0();                            /* extern */
M2C_UNK func_00257520(s32);                         /* extern */
M2C_UNK func_002578F0();                            /* extern */
M2C_UNK func_0025B5A0(M2C_UNK *);                   /* extern */
M2C_UNK func_00284534();                            /* extern */
M2C_UNK func_0028892C();                            /* extern */
M2C_UNK func_0035AB88(void *);                      /* extern */
M2C_UNK func_0036D498(M2C_UNK **);                  /* extern */
M2C_UNK func_0036F150(M2C_UNK **, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_003704E8(s32);                             /* extern */
s32 func_0037052C(s32);                             /* extern */
M2C_UNK func_0038C16C(s32);                         /* extern */
M2C_UNK func_0038C18C(void *);                      /* extern */
M2C_UNK func_0038C7A0(void *);                      /* extern */
M2C_UNK func_0038CA9C(void *);                      /* extern */
M2C_UNK func_003A74D8(s32);                         /* extern */
M2C_UNK func_003A74F0(s32);                         /* extern */
M2C_UNK func_003B3A90(s32);                         /* extern */
s32 func_003B3D20(s32);                             /* extern */
M2C_UNK func_003B3D50(s32, s32);                    /* extern */
M2C_UNK func_003B3F50(s32);                         /* extern */
M2C_UNK func_003B45E8(s32, s32, M2C_UNK, void *);   /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3D8(s32);                         /* extern */
M2C_UNK **func_0041B800(M2C_UNK);                   /* extern */
s32 func_0041B8B0(s32);                             /* extern */
M2C_UNK func_00428B80(M2C_UNK *);                   /* extern */
s32 func_0042BDA0(void *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK *func_0042D300(M2C_UNK *, s32, M2C_UNK);    /* extern */
M2C_UNK func_00435D60(M2C_UNK);                     /* extern */
M2C_UNK func_0050BC68(M2C_UNK **, M2C_UNK);         /* extern */
s32 *func_0050BDDC(void *);                         /* extern */
M2C_UNK func_0050BE80(s32);                         /* extern */
M2C_UNK func_0050C014(M2C_UNK **, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0050C2F4(M2C_UNK **);                  /* extern */
M2C_UNK func_0050C374(s32 *);                       /* extern */
M2C_UNK func_0050C42C(s32 *);                       /* extern */
M2C_UNK func_0050C6DC(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0050C934(s32, void *);                 /* extern */
M2C_UNK func_0050C9C0(s32);                         /* extern */
M2C_UNK func_0050CB20(M2C_UNK **, void *);          /* extern */
M2C_UNK func_0050CB30(s32);                         /* extern */
M2C_UNK func_0050CB78(s32);                         /* extern */
void func_00253B44();                               /* static */
void func_002580AC(void *arg0);                     /* static */
extern s32 D_00635480;
extern s32 D_0064942C;
extern s32 D_00649430;
extern s32 D_00649434;
extern s32 D_00649438;
extern M2C_UNK **D_00649440;
extern M2C_UNK **D_00649444;
extern M2C_UNK D_00649448;
extern M2C_UNK **D_00649680;
extern M2C_UNK D_006AF3B0;
extern M2C_UNK D_006AF3D0;
extern M2C_UNK D_006AF3E0;
extern M2C_UNK D_006AF3F0;
extern M2C_UNK D_006EB818;
extern M2C_UNK D_006EB820;
extern M2C_UNK D_006EB8C8;
extern s8 D_0073F260;
extern void *D_0073F268;
extern s8 D_0073F278;
extern M2C_UNK **D_0073F280;
extern s8 D_0073F290;
extern M2C_UNK D_0073F2A0;
extern M2C_UNK func_0025BA74;

s32 func_00256A60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_0042BDA0(arg0 + 0x164, 0x100, &D_006EB8C8, arg1);
        M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x50) = arg3;
        var_v0 = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 3;
        M2C_FIELD(arg0, s8 *, 0x10) = 0;
    }
    return var_v0;
}
