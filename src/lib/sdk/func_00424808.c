#include "common.h"
#include "m2c_macros.h"

s32 DIntr();                                        /* extern */
s32 dpcmp(s64, s64);                                /* extern */
s64 dpsub(s64, s64);                                /* extern */
s32 dptoli(s64);                                    /* extern */
s64 func_00421240();                                /* extern */
s64 func_00421628();                             /* extern */
s64 func_004218B0();                        /* extern */
s64 func_00423DC8();                        /* extern */
s64 func_00423E88();                        /* extern */
s32 func_00425430();                  /* extern */
M2C_UNK func_00425678();               /* extern */
M2C_UNK func_004268A8();                            /* extern */
M2C_UNK func_00428B28();              /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
s64 litodp(s32);                                    /* extern */
M2C_UNK memcpy(s32, s32, u8);                       /* extern */
M2C_UNK memset(M2C_UNK, M2C_UNK);                   /* extern */
s32 func_00420638(); /* static */
extern s32 D_006A1008;
extern M2C_UNK D_00729A40;
extern s64 D_00729B10;
extern s64 D_00729B18;
extern s64 D_00729B20;
extern s64 D_00729B28;
extern s64 D_00729B30;
extern s64 D_00729B38;
extern s64 D_00729B40;
extern s64 D_00729B80;
extern s64 D_00729B88;
extern s64 D_00729B90;
extern s64 D_00729B98;
extern s64 D_00729BA0;
extern s64 D_00729BA8;
extern M2C_UNK D_00729C90;
extern s64 D_00729CA0;
extern M2C_UNK D_0072A250;
extern u8 D_007696D0;
extern s8 D_007696D1;
extern s8 D_007696D2;
extern s8 D_007696D3;
extern s8 D_007696D4;
extern s8 D_007696D5;
extern s8 D_007696D6;
extern s8 D_007696D7;
extern s8 D_007696D8;
extern s8 D_007696D9;
extern s8 D_007696DA;
extern s8 D_007696DB;
extern s8 D_007696DC;
extern s8 D_007696DD;
extern s8 D_007696DE;
extern s8 D_007696DF;
extern s8 D_007696E0;
extern s8 D_007696E1;
extern s8 D_007696E2;
extern s8 D_007696E3;
extern s8 D_007696E4;
extern s8 D_007696E5;
extern s8 D_007696E6;
extern s8 D_007696E7;
extern s8 D_007696E8;
extern s8 D_007696E9;
extern s8 D_007696EA;
extern s8 D_007696EB;
extern s8 D_007696EC;
extern s8 D_007696ED;
extern s8 D_007696EE;
extern s8 D_007696EF;
extern s8 D_007696F0;
extern s8 D_007696F1;
extern s8 D_007696F2;
extern s8 D_007696F3;
extern s8 D_007696F4;
extern s8 D_007696F5;
extern s8 D_007696F6;
extern s8 D_007696F7;
extern s8 D_007696F8;
extern s8 D_007696F9;
extern s8 D_007696FA;
extern s8 D_007696FB;
extern s8 D_007696FC;
extern s8 D_007696FD;
extern s8 D_007696FE;
extern s8 D_007696FF;
extern s8 D_00769700;
extern s8 D_00769701;
extern s8 D_00769702;
extern s8 D_00769703;
extern s8 D_00769704;
extern s8 D_00769705;
extern s8 D_00769706;
extern s8 D_00769707;
extern s8 D_00769708;
extern s8 D_00769709;
extern s8 D_0076970A;
extern s8 D_0076970B;
extern s8 D_0076970C;
extern s8 D_0076970D;
extern s8 D_0076970E;
extern s8 D_0076970F;
extern s8 D_00769710;
extern s8 D_00769711;
extern s8 D_00769712;
extern s8 D_00769713;
extern s8 D_00769714;
extern s8 D_00769715;
extern s8 D_00769716;
extern s8 D_00769717;
extern s8 D_00769718;
extern s8 D_00769719;
extern s8 D_0076971A;
extern s8 D_0076971B;
extern s8 D_0076971C;
extern s8 D_0076971D;
extern s8 D_0076971E;
extern s8 D_0076971F;
extern s8 D_00769720;
extern s8 D_00769721;
extern s8 D_00769722;
extern s8 D_00769723;
extern s8 D_00769724;
extern s8 D_00769725;
extern s8 D_00769726;
extern s8 D_00769727;
extern s8 D_00769728;
extern s8 D_00769729;
extern s8 D_0076972A;
extern s8 D_0076972B;
extern s8 D_0076972C;
extern s8 D_0076972D;
extern s8 D_0076972E;
extern s8 D_0076972F;
extern s8 D_00769730;
extern s8 D_00769731;
extern s8 D_00769732;
extern s8 D_00769733;
extern s8 D_00769734;
extern s8 D_00769735;
extern s8 D_00769736;
extern s8 D_00769737;
extern s8 D_00769738;
extern s8 D_00769739;
extern s8 D_0076973A;
extern s8 D_0076973B;
extern s8 D_0076973C;
extern s8 D_0076973D;
extern s8 D_0076973E;
extern s8 D_0076973F;
extern s8 D_00769740;
extern s8 D_00769741;
extern s8 D_00769742;
extern s8 D_00769743;
extern s8 D_00769744;
extern s8 D_00769745;
extern s8 D_00769746;
extern s8 D_00769747;
extern s8 D_00769748;
extern s8 D_00769749;
extern s8 D_0076974A;
extern s8 D_0076974B;
extern s8 D_0076974C;
extern s8 D_0076974D;
extern s8 D_0076974E;
extern s8 D_0076974F;
extern s8 D_00769750;
extern s8 D_00769751;
extern s8 D_00769752;
extern s8 D_00769753;
extern s8 D_00769754;
extern s8 D_00769755;
extern s8 D_00769756;
extern s8 D_00769757;
extern s8 D_00769758;
extern s8 D_00769759;
extern s8 D_0076975A;
extern s8 D_0076975B;
extern s8 D_0076975C;
extern s8 D_0076975D;
extern s8 D_0076975E;
extern s8 D_0076975F;
extern s8 D_00769760;
extern s8 D_00769761;
extern s8 D_00769762;
extern s8 D_00769763;
extern s8 D_00769764;
extern s8 D_00769765;
extern s8 D_00769766;
extern s8 D_00769767;
extern s8 D_00769768;
extern s8 D_00769769;
extern s8 D_0076976A;
extern s8 D_0076976B;
extern s8 D_0076976C;
extern s8 D_0076976D;
extern s8 D_0076976E;
extern s8 D_0076976F;
extern s8 D_00769770;
extern s8 D_00769771;
extern s8 D_00769772;
extern s8 D_00769773;
extern s8 D_00769774;
extern s8 D_00769775;
extern s8 D_00769776;
extern s8 D_00769777;
extern s8 D_00769778;
extern s8 D_00769779;
extern s8 D_0076977A;
extern s8 D_0076977B;
extern s8 D_0076977C;
extern s8 D_0076977D;
extern s8 D_0076977E;
extern s8 D_0076977F;

s32 func_00424808(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2D8);
}
