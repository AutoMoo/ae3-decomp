#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0015DF6C(s32, s32);                    /* extern */
s32 func_001651E4();                                /* extern */
M2C_UNK func_0016525C(s32, s32);                    /* extern */
s32 func_001652A8(s32);                             /* extern */
void *func_0016533C(s32);                           /* extern */
M2C_UNK func_00170F80(s32);                         /* extern */
M2C_UNK func_001728F8(void *, M2C_UNK);             /* extern */
M2C_UNK func_00173304(void **, void *);             /* extern */
M2C_UNK func_00177F70(void *);                      /* extern */
M2C_UNK func_0017C614(void *, M2C_UNK);             /* extern */
M2C_UNK func_0017CD94(void *);                      /* extern */
M2C_UNK func_0017F9C8(s32);                         /* extern */
M2C_UNK func_001815B8();                            /* extern */
M2C_UNK func_0018194C(M2C_UNK);                     /* extern */
M2C_UNK func_00183240(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_00185B5C(s32, void *);                 /* extern */
M2C_UNK func_0018BD84(void *, M2C_UNK);             /* extern */
M2C_UNK func_0018DD30(s32);                         /* extern */
M2C_UNK func_0018F10C(void *, void *);              /* extern */
M2C_UNK func_00192238(s32);                         /* extern */
M2C_UNK func_0019A388(s32);                         /* extern */
s32 func_001BDE28();                                /* extern */
M2C_UNK func_0020B3B8(void *);                      /* extern */
M2C_UNK func_0020D160(void *);                      /* extern */
M2C_UNK func_0023DD94(s32, s32, s32);               /* extern */
M2C_UNK func_00246F88(M2C_UNK *, s32);              /* extern */
M2C_UNK func_00267F8C(s32, void *);                 /* extern */
M2C_UNK func_0026AFD8(s32);                         /* extern */
s32 func_00275ED4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_00276DF4(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_00276F68(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002771C4(void *, void *, M2C_UNK *, void *); /* extern */
M2C_UNK func_002801EC(s32, s32);                    /* extern */
M2C_UNK func_00319968(void *);                      /* extern */
s32 func_003199F8(void *, s32);                     /* extern */
M2C_UNK func_0035C5A0(s32);                         /* extern */
M2C_UNK func_0036252C(M2C_UNK, M2C_UNK);            /* extern */
s32 func_003704E8(s32);                             /* extern */
s32 func_0037052C(s32);                             /* extern */
s32 func_003705AC();                                /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3D8(s32);                         /* extern */
void **func_0041B800(M2C_UNK);                      /* extern */
M2C_UNK func_0042BDA0(void *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_00441F40(void *);                      /* extern */
M2C_UNK func_004C28F8(M2C_UNK *, s32);              /* extern */
s32 func_004C2A1C(M2C_UNK *, void *);               /* extern */
extern M2C_UNK D_0063DD10;
extern M2C_UNK D_0063F1B0;
extern s32 D_0063F1E0;
extern s32 D_0063F1E4;
extern M2C_UNK D_0063F1F0;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A61C8;
extern M2C_UNK D_006A6A70;
extern M2C_UNK D_006A6AA8;
extern M2C_UNK D_006A7730;
extern M2C_UNK D_006A77F0;
extern M2C_UNK D_006AA808;
extern M2C_UNK D_006D0890;
extern M2C_UNK D_006D09B0;
extern s8 D_0072C890;
extern M2C_UNK *D_0072C920;
extern M2C_UNK D_00731F60;
extern M2C_UNK D_00732080;
extern M2C_UNK D_00732B10;
extern M2C_UNK D_00732E40;

void func_0017C094(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_a0;

    temp_a0 = arg2 + 0x340;
    M2C_FIELD(arg2, s32 *, 0x540) = temp_a0;
    M2C_FIELD(M2C_FIELD(arg2, void **, 0x340), M2C_UNK (**)(s32, s32), 0x34)(temp_a0, arg2 + 0x540);
    func_00276F68(M2C_FIELD(M2C_FIELD(arg2, void **, 8), void **, 0x14), &D_00732080, 0, 1);
}
