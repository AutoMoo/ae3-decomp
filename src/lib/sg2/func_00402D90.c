#include "common.h"
#include "m2c_macros.h"

s32 DIntr();                                        /* extern */
u64 __floatdidf(s64);                               /* extern */
s32 dpcmp(u64, u64);                                /* extern */
s64 dpdiv(s64, u64);                                /* extern */
u64 dpsub(u64, u64);                                /* extern */
s32 dptoli(u64);                                    /* extern */
M2C_UNK func_003F6250(M2C_UNK, void (*)());         /* extern */
s32 func_003F63C0();                                /* extern */
M2C_UNK func_003F9158(s32, s32, s32, s32);          /* extern */
M2C_UNK func_003F9958(s32, void *, s32);            /* extern */
M2C_UNK func_003FBCE8(M2C_UNK, s64, s64, u32);      /* extern */
M2C_UNK func_003FBE78();                            /* extern */
M2C_UNK func_003FC900(s32);                         /* extern */
M2C_UNK func_004010B0(s32);                         /* extern */
M2C_UNK func_004037C0(s32);                         /* extern */
u64 func_00423DC8(u64, u64, s32);                   /* extern */
u64 func_00423E88(u64, s64);                        /* extern */
M2C_UNK func_0042B6C0(M2C_UNK *);                   /* extern */
M2C_UNK func_004326F8(M2C_UNK *, s32, s64 *);       /* extern */
M2C_UNK func_004387C8(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_0043FBF0(s32);                         /* extern */
u64 litodp(s32);                                    /* extern */
M2C_UNK memset(s32 *, s32, M2C_UNK);                /* extern */
M2C_UNK printf(M2C_UNK *);                          /* extern */
M2C_UNK slot_on_se(s32, u8, M2C_UNK *);             /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, s32, s32);       /* extern */
M2C_UNK strcat(s8 *, void *);                       /* extern */
s32 strcmp(s32, void *);                            /* extern */
s32 func_004014F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3); /* static */
s32 func_00402FF8(s32 arg0);                        /* static */
s32 func_00403408();                                /* static */
s32 func_00403808(s32 arg0);                        /* static */
extern M2C_UNK D_0069E220;
extern M2C_UNK D_00727978;
extern M2C_UNK D_007279B0;
extern M2C_UNK D_007279E8;
extern M2C_UNK D_00727A20;
extern M2C_UNK D_00727A38;
extern M2C_UNK D_00727A80;
extern M2C_UNK D_00727AA0;
extern M2C_UNK D_00727BE0;
extern s64 D_0072C560;
extern s64 D_0072C568;
extern s64 D_0072C570;
extern s32 D_0072C578;
extern s32 D_0072C57C;
extern s32 D_0072C580;
extern s64 D_0072C588;
extern s32 D_0072C5A8;
extern s32 D_0072C5C4;
extern M2C_UNK D_0072C5C8;
extern s8 D_0072C688;
extern s32 D_0072C68C;
extern M2C_UNK (*D_0072C690)(u8, s32, u8);
extern s32 D_0072C694;
extern s32 D_0072C698;
extern s32 D_0072C69C;
extern s32 D_0072C6A0;
extern s32 D_0074E440;
extern M2C_UNK D_0074E840;
extern M2C_UNK D_0074F040;
extern M2C_UNK D_0074F840;
extern M2C_UNK D_0074FDC0;

s32 func_00402D90(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 8);
}
