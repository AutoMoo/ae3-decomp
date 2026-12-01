#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_00188F2C(void *, s32);                 /* extern */
M2C_UNK func_001891A4(void *, s32);                 /* extern */
M2C_UNK func_0018941C(void *, s32);                 /* extern */
M2C_UNK func_00189694(void *, s32);                 /* extern */
M2C_UNK func_0018990C(void *, s32);                 /* extern */
M2C_UNK func_0018B4C8(void *, s32);                 /* extern */
M2C_UNK func_0018BC64(void *, s32);                 /* extern */
M2C_UNK func_0020B3B8(void *);                      /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
s32 func_0042C44C(s32, s32);                        /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_004C5B1C(s32 *, s32 *);                /* extern */
M2C_UNK func_004C614C(s32 *, s32 *);                /* extern */
M2C_UNK func_004C64C0(s32);                         /* extern */
M2C_UNK func_00626C68(s32 *);                       /* extern */
M2C_UNK func_00626C70(void *);                      /* extern */
M2C_UNK func_00626D48(s32, void *);                 /* extern */
void func_004C6920(u32 arg1, u32 arg2);             /* static */
extern M2C_UNK D_0063DC60;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A65E8;
extern M2C_UNK D_006AADD0;
extern M2C_UNK D_006AB218;
extern M2C_UNK D_006AB480;
extern M2C_UNK D_006AB930;
extern M2C_UNK D_006ABDC8;
extern M2C_UNK D_006ABEB8;
extern M2C_UNK D_006AC230;
extern M2C_UNK D_006AC3F8;
extern M2C_UNK D_006AC7F0;
extern M2C_UNK D_006AC898;
extern M2C_UNK D_006ACA30;
extern M2C_UNK D_006ACBF0;
extern M2C_UNK D_006AD300;
extern M2C_UNK D_006AD380;
extern s32 D_006AD4F8;

void func_004C6424(void *arg0) {
    s32 temp_t6;
    void *temp_t7;

    func_001015D0(M2C_FIELD(arg0, s32 *, 0xC));
    temp_t7 = M2C_FIELD(arg0, void **, 0x14);
    temp_t6 = M2C_FIELD(temp_t7, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = temp_t6;
    M2C_FIELD(arg0, void **, 0x14) = (void *) (temp_t7 + 4);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_t6;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_t6 + 0x200);
}
