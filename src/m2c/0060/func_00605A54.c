#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0018AED8();                         /* extern */
M2C_UNK func_0020B944();                         /* extern */
M2C_UNK func_0035AB88();           /* extern */
M2C_UNK func_00378100();          /* extern */
M2C_UNK func_00378190();                  /* extern */
M2C_UNK func_003781D0();             /* extern */
M2C_UNK func_003789A8();                         /* extern */
M2C_UNK func_00378B88();                  /* extern */
s32 func_0037A8AC();                             /* extern */
M2C_UNK func_004159F8();              /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK **func_0041B800();                   /* extern */
M2C_UNK func_00603860();                      /* extern */
M2C_UNK func_00607874();                         /* extern */
M2C_UNK func_00609CA8();                /* extern */
M2C_UNK func_00609E00();                /* extern */
M2C_UNK func_0060E9A4();                      /* extern */
void func_006060C8(); /* static */
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006B6018;
extern M2C_UNK D_006B6050;
extern M2C_UNK D_006B6088;
extern M2C_UNK D_006B60C0;
extern M2C_UNK D_006B60F8;
extern M2C_UNK D_006B6130;
extern M2C_UNK D_006B6168;
extern M2C_UNK D_006B61D8;
extern M2C_UNK D_006B6210;
extern M2C_UNK D_006B6248;
extern M2C_UNK D_006B6280;
extern M2C_UNK D_006B62B8;
extern M2C_UNK D_006B62F0;
extern M2C_UNK D_006B6328;
extern M2C_UNK D_006B6360;
extern M2C_UNK D_006B6398;
extern M2C_UNK D_006B63D0;
extern M2C_UNK D_006B6408;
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
extern M2C_UNK D_0071B360;
extern M2C_UNK D_0071C218;

void func_00605A54(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    M2C_UNK **temp_s0;

    if (func_0037A8AC(arg1) != 0) {
        temp_s0 = func_0041B800(0x40);
        func_0035AB88(sp, &D_0071B360);
        func_00378100(temp_s0, sp);
        *temp_s0 = &D_006B6860;
        func_003781D0(arg0, temp_s0);
    }
}
