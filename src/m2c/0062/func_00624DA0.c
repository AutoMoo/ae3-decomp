#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_0062007C (initial). */
/* Warning: missing "jr $ra" in last block of func_006200E0 (initial). */
/* Warning: missing "jr $ra" in last block of func_00622034 (initial). */
/* Warning: missing "jr $ra" in last block of func_00622090 (initial). */
/* Warning: missing "jr $ra" in last block of func_006220FC (initial). */
/* Warning: missing "jr $ra" in last block of func_00622158 (initial). */
/* Warning: missing "jr $ra" in last block of func_00624318 (.L00624340). */
/* Warning: missing "jr $ra" in last block of func_00624944 (initial). */
/* Warning: missing "jr $ra" in last block of func_006249DC (initial). */
/* Warning: missing "jr $ra" in last block of func_00626B94 (initial). */
s32 __muldi3(s32, s32);                             /* extern */
M2C_UNK func_00416420(M2C_UNK *);                   /* extern */
M2C_UNK func_004165C0(M2C_UNK *, void *);           /* extern */
M2C_UNK func_00416640(M2C_UNK *, void *, void *);   /* extern */
M2C_UNK func_00417228(M2C_UNK **);                  /* extern */
void **func_00417998(M2C_UNK *);                    /* extern */
M2C_UNK func_00419E08(void *, s8 *, M2C_UNK, s8 *); /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A588(s32);                         /* extern */
M2C_UNK func_0041B720();                            /* extern */
M2C_UNK func_0041C8D8(M2C_UNK **);                  /* extern */
s32 func_0041CBF8(s32);                             /* extern */
s32 func_0041CC60(s32, u32, s32);                   /* extern */
s32 func_0041CC80(s32, s32, s32);                   /* extern */
s64 func_0041CCA0(s32, s32, s32, s32);              /* extern */
M2C_UNK func_0041CD18(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0041CDC8(void *, u64 *, s32 *, M2C_UNK *); /* extern */
M2C_UNK func_0041D268(void *);                      /* extern */
s32 func_0041D278(s32, void *, void *);             /* extern */
M2C_UNK func_00426670(s32);                         /* extern */
M2C_UNK func_004CDD48(void **, M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0050A4B4(u32, s32, void *);            /* extern */
M2C_UNK func_0061C728(void **, s32);                /* extern */
M2C_UNK func_0061C758(void **, s32);                /* extern */
M2C_UNK func_0061D2A0(void **, s64, s64);           /* extern */
M2C_UNK func_0061F3B0(s32 *, s32, s64, void *);     /* extern */
M2C_UNK func_0061FA00(s64);                         /* extern */
M2C_UNK func_0061FAE8(s32 *, s64);                  /* extern */
M2C_UNK func_006213D0(s32, void **, s64 *, s32 *);  /* extern */
M2C_UNK func_00621798(s32, void *, s64 *, M2C_UNK); /* extern */
void **func_006223C8(M2C_UNK *);                    /* extern */
s32 func_00622430(M2C_UNK *);                       /* extern */
void *func_00622660(M2C_UNK *);                     /* extern */
M2C_UNK func_00623510(void *);                      /* extern */
M2C_UNK func_006235C8(void *);                      /* extern */
M2C_UNK func_00623638(void *, s32, s32, s32);       /* extern */
M2C_UNK func_006236D0(void *);                      /* extern */
M2C_UNK func_00623730(void *, s32);                 /* extern */
s32 func_006237D0(void *);                          /* extern */
s32 func_006238C8(s32);                             /* extern */
s32 func_00623918(void *);                          /* extern */
s8 func_00623990(s32, s8);                          /* extern */
M2C_UNK func_00624AB0();                            /* extern */
M2C_UNK func_00624C10(void *);                      /* extern */
M2C_UNK func_00624C78(void *);                      /* extern */
s8 func_00625268(void *, M2C_UNK);                  /* extern */
M2C_UNK func_00625C68(void *);                      /* extern */
M2C_UNK func_00626D48(void *, M2C_UNK *);           /* extern */
M2C_UNK func_00626FB0(void *);                      /* extern */
M2C_UNK func_006270D0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_00627428(void *, u32);                 /* extern */
M2C_UNK func_00627718(void *, void *);              /* extern */
M2C_UNK memset(s32 *, M2C_UNK, M2C_UNK, s32);       /* extern */
u32 strlen(s8 *);                                   /* extern */
s8 func_00623398(void **arg0);                      /* static */
extern M2C_UNK D_0069E63C;
extern M2C_UNK D_006B7778;
extern M2C_UNK D_006B77A0;
extern M2C_UNK D_006B7858;
extern M2C_UNK D_006B78E8;
extern M2C_UNK D_006B78F8;
extern M2C_UNK D_006B7940;
extern M2C_UNK D_006B7BE0;
extern M2C_UNK D_006B7C80;
extern M2C_UNK D_006B7D28;
extern M2C_UNK D_00728EB8;
extern M2C_UNK D_00728EC0;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern M2C_UNK D_00772900;

s32 func_00624DA0(void *arg0) {
    s32 temp_t7;
    s32 var_s1;
    s32 var_v0;
    u32 temp_t6;
    u32 temp_t7_2;

    var_s1 = -1;
    if (M2C_FIELD(arg0, s32 *, 0x2C) & 8) {
        temp_t7 = M2C_FIELD(arg0, s32 *, 0x4C);
        var_v0 = 0;
        if (temp_t7 != 0) {
            var_v0 = func_0041CBF8(temp_t7);
        }
        if (var_v0 & 0xFF) {
            temp_t7_2 = M2C_FIELD(arg0, u32 *, 0x18);
            temp_t6 = M2C_FIELD(arg0, u32 *, 0x1C);
            var_s1 = (temp_t7_2 < temp_t6) ? (temp_t6 - temp_t7_2) : 0;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x85) = 0;
    return var_s1;
}
