#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_00181A00(s32);                         /* extern */
M2C_UNK func_0018AED8(s32);                         /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0020B944(s32);                         /* extern */
M2C_UNK func_0035AB88(void *, M2C_UNK *);           /* extern */
M2C_UNK func_00378100(M2C_UNK **, void *);          /* extern */
M2C_UNK func_00378190(M2C_UNK **);                  /* extern */
M2C_UNK func_003781D0(s32, M2C_UNK **);             /* extern */
M2C_UNK func_003785C8(s32);                         /* extern */
M2C_UNK func_00378640(s32);                         /* extern */
M2C_UNK func_00378728(s32);                         /* extern */
M2C_UNK func_003787E8(s32);                         /* extern */
M2C_UNK func_003789A8(s32);                         /* extern */
M2C_UNK func_00378B88(M2C_UNK **);                  /* extern */
s32 func_0037A8AC(s32);                             /* extern */
M2C_UNK func_004159F8(M2C_UNK *, s32);              /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK **func_0041B800(M2C_UNK);                   /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
M2C_UNK func_00603860(void *);                      /* extern */
M2C_UNK func_006045D8(s32);                         /* extern */
M2C_UNK func_00607874(s32);                         /* extern */
M2C_UNK func_00609CA8(s32 *, s32 *);                /* extern */
M2C_UNK func_00609E00(s32 *, s32 *);                /* extern */
M2C_UNK func_0060E9A4(void *);                      /* extern */
void func_006060C8(void *arg1, M2C_UNK **arg2, M2C_UNK *); /* static */
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006B6018;
extern M2C_UNK D_006B62B8;
extern M2C_UNK D_006B6328;
extern M2C_UNK D_006B63D0;
extern M2C_UNK D_006B6440;
extern M2C_UNK D_006B64B0;
extern M2C_UNK D_006B6530;
extern s32 D_006B6534;
extern M2C_UNK D_006B6540;
extern M2C_UNK D_006B6578;
extern M2C_UNK D_006B65B0;
extern M2C_UNK D_006B6620;
extern M2C_UNK D_006B6658;
extern M2C_UNK D_006B66E0;
extern M2C_UNK D_006B6718;
extern M2C_UNK D_006B6750;
extern M2C_UNK D_006B6788;
extern M2C_UNK D_006B67C0;
extern M2C_UNK D_006B6810;
extern M2C_UNK D_006B6860;
extern M2C_UNK D_006B6898;
extern M2C_UNK D_006B68D0;
extern M2C_UNK D_006B6908;
extern M2C_UNK D_006B69C8;
extern M2C_UNK D_006B6A00;
extern M2C_UNK D_006B6AA0;
extern M2C_UNK D_006B6AD8;
extern M2C_UNK D_006B6B10;
extern M2C_UNK D_006B6B98;
extern M2C_UNK D_006B6BD0;
extern M2C_UNK D_006B6C20;
extern M2C_UNK D_006B6CD8;
extern M2C_UNK D_0071B360;
extern M2C_UNK D_0071C218;

void func_0060EE90(void *arg0) {
    M2C_UNK **temp_s0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006B6BD0;
    temp_s0 = M2C_FIELD(arg0, M2C_UNK ***, 0x128);
    if (temp_s0 != NULL) {
        func_00378B88(temp_s0);
        func_0041A3B0(temp_s0);
    }
    func_0020B944(M2C_FIELD(arg0, s32 *, 0x12C));
    func_0060E9A4(arg0 + 0x110);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006A2E98;
}
