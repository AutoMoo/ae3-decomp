#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001015D0(s32);                         /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_00378190(M2C_UNK **);                  /* extern */
M2C_UNK func_003785C8(s32);                         /* extern */
M2C_UNK func_00378728(s32);                         /* extern */
M2C_UNK func_00378B88(M2C_UNK **);                  /* extern */
s32 func_0037E060(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_00381380();                            /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0042B21C(s32, s32, s32);               /* extern */
s32 func_0044E420(M2C_UNK);                         /* extern */
M2C_UNK func_005DFCE0(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_005DFD50(s32, s32);                    /* extern */
void *func_005F6E18(void *, s32, s32, s32, s32, s32); /* extern */
void func_005F6B5C(u32 arg1, u32 arg2);             /* static */
s32 *func_005F7690(s32 *arg0);                      /* static */
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A32A8;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006ADCD8;
extern M2C_UNK D_006B5970;
extern M2C_UNK D_006B59A8;
extern M2C_UNK D_006B59E0;
extern M2C_UNK D_006B5A18;
extern M2C_UNK D_006B5A50;
extern M2C_UNK D_006B5A88;
extern M2C_UNK D_006B5AC0;
extern M2C_UNK D_006B5AF8;
extern M2C_UNK D_006B5B30;
extern M2C_UNK D_006B5B68;
extern M2C_UNK D_006B5C10;
extern M2C_UNK D_006B5C48;
extern M2C_UNK D_006B5C80;
extern M2C_UNK D_006B5CB8;
extern M2C_UNK D_006B5CF0;
extern M2C_UNK D_006B5D28;
extern M2C_UNK D_006B5E00;
extern M2C_UNK D_006B5E68;
extern M2C_UNK D_006B5EA0;
extern M2C_UNK D_006B5EF0;
extern M2C_UNK D_006B5F38;
extern M2C_UNK D_006B5F70;
extern M2C_UNK D_006B5FA8;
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
extern M2C_UNK D_006B62F0;
extern M2C_UNK D_006B6360;
extern M2C_UNK D_006B6398;
extern M2C_UNK D_006B6408;
extern M2C_UNK D_006B6478;
extern M2C_UNK D_006B64E8;
extern M2C_UNK D_0071ACD8;
extern M2C_UNK D_0071ACE8;
extern M2C_UNK D_0071ACF0;
extern M2C_UNK D_0071ACF8;
extern M2C_UNK D_0071AF60;
extern M2C_UNK D_0071AF68;

void func_005F6A98(void *arg0) {
    s32 temp_t6;
    void *temp_t7;

    func_001015D0(M2C_FIELD(arg0, s32 *, 0x1C));
    temp_t7 = M2C_FIELD(arg0, void **, 0x24);
    temp_t6 = M2C_FIELD(temp_t7, s32 *, -4);
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_t6;
    M2C_FIELD(arg0, void **, 0x24) = (void *) (temp_t7 - 4);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_t6 + 0x200);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_t6 + 0x1C0);
}
