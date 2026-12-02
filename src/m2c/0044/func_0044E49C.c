#include "common.h"
#include "m2c_macros.h"

s128 *fptodp(f32, s128 *, s32);                     /* extern */
f32 func_001044B8();                    /* extern */
M2C_UNK func_00108830();                            /* extern */
s128 *func_0010E310();                   /* extern */
s32 func_0010E324();                     /* extern */
s32 func_0010E344();                          /* extern */
M2C_UNK func_0010E34C();            /* extern */
M2C_UNK *func_0010F760();                        /* extern */
s32 func_0010F778();                 /* extern */
f32 func_0010F78C();                        /* extern */
f32 func_0010F7FC();                        /* extern */
s32 func_0010F818();                        /* extern */
M2C_UNK *func_0010F834();                   /* extern */
f32 func_0010F86C();                        /* extern */
s32 func_0010F894();                             /* extern */
s128 func_0010FC30();                 /* extern */
s32 func_0010FD24();                                /* extern */
M2C_UNK func_0010FE38();                            /* extern */
M2C_UNK func_0015C098(); /* extern */
M2C_UNK func_0015C0B4();             /* extern */
M2C_UNK func_0015C19C();            /* extern */
s128 **func_0015C1E8();                             /* extern */
M2C_UNK func_0015DB9C();                      /* extern */
M2C_UNK func_0015DC24();                      /* extern */
M2C_UNK func_0015DC68(); /* extern */
s32 func_0015DCF4();                          /* extern */
M2C_UNK func_00165578();     /* extern */
void **func_0020B130();     /* extern */
M2C_UNK func_0020B350();              /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
s32 func_0020B470();                             /* extern */
M2C_UNK func_0020B498();              /* extern */
M2C_UNK func_0020B628();                            /* extern */
void *func_00221644();                              /* extern */
M2C_UNK func_0026AF28();                /* extern */
M2C_UNK func_0026AF54();                    /* extern */
M2C_UNK func_0026AF80();                     /* extern */
M2C_UNK func_0035AB88();           /* extern */
M2C_UNK func_0036F5F4(); /* extern */
s128 func_0036F83C(); /* extern */
M2C_UNK func_0041A3B0();                     /* extern */
void *func_0041B800();                       /* extern */
M2C_UNK func_00441F40();                         /* extern */
s128 func_0044BD80(); /* extern */
void *func_0044E280();                           /* extern */
M2C_UNK func_0044E47C();          /* extern */
M2C_UNK func_0044E654();             /* extern */
M2C_UNK func_0044E6BC();          /* extern */
M2C_UNK func_0044F1C8();                     /* extern */
M2C_UNK func_0044F364();                     /* extern */
M2C_UNK func_0044F434();                     /* extern */
M2C_UNK func_0044F610();                     /* extern */
M2C_UNK func_0044F72C();                     /* extern */
void *malloc(M2C_UNK);                              /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s128 *, s128 *); /* extern */
M2C_UNK strcpy(M2C_UNK *, M2C_UNK *);               /* extern */
s32 func_00450C48();                      /* static */
s32 func_00450C98();                        /* static */
s32 func_00451C14();                      /* static */
extern s32 D_00630284;
extern M2C_UNK D_00630288;
extern s32 D_006302A8;
extern s32 D_006302AC;
extern M2C_UNK D_006302B8;
extern void *D_006302D0;
extern u8 D_00635548;
extern M2C_UNK D_006A3578;
extern M2C_UNK D_006A35A8;
extern M2C_UNK D_006A35D8;
extern s128 D_006A3608;
extern s128 D_006A3638;
extern M2C_UNK D_006A3668;
extern M2C_UNK D_006A3698;
extern M2C_UNK D_006A36C8;
extern M2C_UNK D_006A36F8;
extern s128 D_006A3728;
extern M2C_UNK D_006A3758;
extern s128 D_006A3788;
extern s128 D_006A37B8;
extern s128 D_006A37E8;
extern s128 D_006A3818;
extern s128 D_006A3848;
extern s128 D_006A3878;
extern s128 D_006A38A8;
extern s128 D_006A38D8;
extern s128 D_006A3908;
extern s128 D_006A3938;
extern M2C_UNK D_006A3968;
extern s128 D_006A3998;
extern s128 D_006A39C8;
extern s128 D_006A39F8;
extern s128 D_006A3A28;
extern M2C_UNK D_006A3A58;
extern s128 D_006A3A88;
extern s128 D_006A3AB8;
extern s128 D_006A3AE8;
extern s128 D_006A3B18;
extern s32 D_006A3B40;
extern M2C_UNK D_006A3B80;
extern M2C_UNK D_006A3BA8;
extern M2C_UNK D_006A3BD0;
extern M2C_UNK D_006A3C20;
extern M2C_UNK D_006A3CA0;
extern M2C_UNK D_006A3CC8;
extern M2C_UNK D_006A3CF0;
extern M2C_UNK D_006A3D18;
extern M2C_UNK D_006A3D48;
extern M2C_UNK D_006BA018;
extern s128 D_006BA020;
extern M2C_UNK D_006BA038;
extern s128 D_006BA088;
extern M2C_UNK D_006BA098;
extern M2C_UNK D_006BA0A8;
extern M2C_UNK D_006BA0B8;
extern M2C_UNK D_006BA0C8;
extern M2C_UNK D_006BA0E0;
extern M2C_UNK D_006BA0F8;
extern M2C_UNK D_006BA108;
extern f32 D_006BA118;
extern f32 D_006BA11C;
extern f32 D_006BA120;
extern f32 D_006BA124;
extern s128 D_006BA128;
extern s128 D_006BA148;
extern s128 *D_006BA168;
extern M2C_UNK D_006BA170;
extern M2C_UNK D_006BA178;
extern s128 D_006BA198;
extern M2C_UNK D_006BA1B8;
extern s128 D_006BA1D0;
extern M2C_UNK D_006BA1F0;
extern M2C_UNK D_006BA208;
extern M2C_UNK D_006BA240;
extern M2C_UNK D_006BA248;
extern M2C_UNK D_006BA260;
extern M2C_UNK D_006BA268;
extern M2C_UNK D_006BA278;
extern M2C_UNK D_006BA280;
extern M2C_UNK D_006BA288;
extern s128 D_006BA290;
extern s128 D_006BA2A0;
extern M2C_UNK D_006BA2A8;
extern M2C_UNK D_006BA2B0;
extern M2C_UNK D_006BA2B8;
extern s128 D_006BA2D0;
extern M2C_UNK D_006BA2F0;
extern M2C_UNK D_006BA2F8;
extern M2C_UNK D_006BA308;
extern M2C_UNK D_006BA310;
extern f32 D_006BA318;
extern M2C_UNK D_006BA358;
extern M2C_UNK D_006BA370;
extern f32 D_006BA378;
extern f32 D_006BA37C;
extern f32 D_006BA380;
extern M2C_UNK D_006BA388;
extern M2C_UNK D_006BA390;
extern M2C_UNK D_006BA3A8;
extern M2C_UNK D_006BA3B0;
extern M2C_UNK D_006BA3B8;
extern M2C_UNK D_006BA3C0;
extern M2C_UNK D_006BA3C8;
extern M2C_UNK D_006BA660;
extern M2C_UNK D_006BA668;
extern M2C_UNK D_006BA670;
extern M2C_UNK D_006BA678;
extern M2C_UNK D_006BA680;
extern M2C_UNK D_006BA688;
extern M2C_UNK D_006BA690;
extern f32 D_006BA69C;
extern f32 D_006BA6A0;
extern f32 D_006BA6A4;
extern f32 D_006BA6AC;
extern f32 D_006BA6B0;
extern f32 D_006BA6B4;

void func_0044E49C(s32 arg0, s32 *arg1) {
    s32 *var_s0;
    void *var_v0;

    var_s0 = arg1;
    var_v0 = malloc(0xC);
    if (var_v0 != NULL) {
        goto block_2;
    }
    var_v0 = func_0044E280(0xC);
block_2:
    {
        s32 *q = (s32 *)((u8 *)var_v0 + 8);
        if (q != NULL) {
            *q = *var_s0;
        }
    }
block_4:
    return;
}
