#include "common.h"
#include "m2c_macros.h"

s32 func_0010091C(s32);                             /* extern */
s32 func_00100958(s32, s32, void *, M2C_UNK *);     /* extern */
s32 func_001D5E90(s32, s32);                        /* extern */
s32 func_001D68AC(s32, s32);                        /* extern */
s32 func_001D73C8(s32, s32);                        /* extern */
s32 func_001D7B60(s32, s32);                        /* extern */
s32 func_001D8530(s32, s32);                        /* extern */
M2C_UNK func_001D8E18(M2C_UNK *);                   /* extern */
M2C_UNK func_001D8E20();                            /* extern */
M2C_UNK func_001D8FE8(M2C_UNK *);                   /* extern */
M2C_UNK func_001D908C(M2C_UNK *);                   /* extern */
M2C_UNK func_001D92E0(M2C_UNK *, s32);              /* extern */
M2C_UNK func_001D92E8(M2C_UNK *);                   /* extern */
M2C_UNK func_001D92F4(M2C_UNK *);                   /* extern */
M2C_UNK func_001DD010(s32);                         /* extern */
M2C_UNK func_001DE998(void *);                      /* extern */
s32 func_001DFC88();                                /* extern */
M2C_UNK func_001E04DC();                            /* extern */
M2C_UNK func_001E06CC();                            /* extern */
M2C_UNK func_001E0FD4(M2C_UNK **, s32);             /* extern */
M2C_UNK func_001E1728();                            /* extern */
s32 func_001E1FE4();                                /* extern */
s32 func_001E4940();                                /* extern */
M2C_UNK func_001E59AC(M2C_UNK);                     /* extern */
M2C_UNK func_001E79C4();                            /* extern */
void *func_001E7B80(void *, s32, M2C_UNK);          /* extern */
M2C_UNK func_001EF084(void *, s32);                 /* extern */
M2C_UNK func_001EF33C(void *);                      /* extern */
M2C_UNK func_001EF418(void *);                      /* extern */
M2C_UNK func_001EF664(void *);                      /* extern */
s32 func_002BB0D0();                                /* extern */
M2C_UNK func_0036D5A8(void *);                      /* extern */
M2C_UNK func_0036D610(void *, s32, s32);            /* extern */
M2C_UNK func_0036EDAC(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK func_0036EDE8(s32);                         /* extern */
s32 func_00370488(M2C_UNK **);                      /* extern */
s32 func_0037052C(s32);                             /* extern */
s32 func_003705AC();                                /* extern */
s64 func_003B11D0(s32, s32, s32, M2C_UNK);          /* extern */
M2C_UNK func_004159F8(M2C_UNK *);                   /* extern */
M2C_UNK func_0041A3B0(void *);                      /* extern */
M2C_UNK **func_0041B800(M2C_UNK);                   /* extern */
M2C_UNK func_0042B320(M2C_UNK, s32);                /* extern */
M2C_UNK func_00438E28(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0049C150(void *);                      /* extern */
M2C_UNK func_004C5C78(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_004C5CF4(s32, s32);                    /* extern */
M2C_UNK func_004C6B5C(M2C_UNK **, void *);          /* extern */
M2C_UNK func_004C6B6C(void *);                      /* extern */
M2C_UNK func_004C6C08(M2C_UNK **, void *);          /* extern */
M2C_UNK func_004C7480(M2C_UNK **, M2C_UNK);         /* extern */
M2C_UNK func_004C8C2C(M2C_UNK **, void *, M2C_UNK); /* extern */
M2C_UNK func_004C8C6C(M2C_UNK **);                  /* extern */
M2C_UNK func_004C9964(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_004CA9E8(M2C_UNK **, void *);          /* extern */
M2C_UNK func_004CA9F8(void *);                      /* extern */
s32 func_001DA138(void *arg1, s8 *arg2);            /* static */
s32 func_001DA194(void *arg1, u8 *arg2);            /* static */
extern s32 D_006354CC;
extern s32 D_0063F7E8;
extern M2C_UNK D_0063F840;
extern M2C_UNK **D_0063F880;
extern void *D_0063F8E4;
extern M2C_UNK **D_0063F8EC;
extern M2C_UNK D_006496F8;
extern s32 D_006496FC;
extern M2C_UNK D_006AD4A0;
extern M2C_UNK D_006AD508;
extern M2C_UNK D_006AD538;
extern M2C_UNK D_006DB2A8;
extern M2C_UNK D_006DB3E0;
extern M2C_UNK D_006DB428;
extern u8 D_0072BFB4;
extern s8 D_0072C7D8;
extern void *D_0073A050;
extern M2C_UNK D_00771CC0;
/*
Decompilation failure in function func_001E74CC:
Found jr instruction at _chunk.s line 2190, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

s32 func_001DC608(s32 arg0, void *arg1, s32 *arg2) {
    s32 temp_t6;

    temp_t6 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_t6 < 0) {
        *arg2 = temp_t6 & 0x01FFFFFF;
        return 1;
    }
    return 0;
}
