#include "common.h"
#include "m2c_macros.h"

s128 fptodp(f32);                                   /* extern */
M2C_UNK func_0015C040(); /* extern */
M2C_UNK func_0015C0B4();             /* extern */
M2C_UNK func_0015C0F0();                        /* extern */
u8 *func_0015C1E8();                                /* extern */
M2C_UNK func_0015DB9C();                   /* extern */
M2C_UNK func_0015DC24();                   /* extern */
M2C_UNK func_0015DC68(); /* extern */
M2C_UNK func_00165578();  /* extern */
s128 *func_00207F78();                              /* extern */
M2C_UNK func_0020AD90(); /* extern */
M2C_UNK func_0020AE70(); /* extern */
M2C_UNK func_0020B0E4();                         /* extern */
void **func_0020B130();           /* extern */
s32 func_0020BA94();                                /* extern */
void **func_00221644();                             /* extern */
s32 func_00236878();                                /* extern */
s32 func_00236928();                                /* extern */
M2C_UNK func_0023C3D8();                 /* extern */
M2C_UNK func_0023C898();                    /* extern */
f32 func_0023CAC8();                    /* extern */
f32 func_0023CAE8();                    /* extern */
s32 func_0023F4A0();                                /* extern */
M2C_UNK func_0023F6C4();      /* extern */
s32 func_002410F8();                                /* extern */
M2C_UNK func_00241200();      /* extern */
M2C_UNK func_002460A0();                    /* extern */
s32 func_00256444();                     /* extern */
M2C_UNK func_00256490();            /* extern */
M2C_UNK func_0025F5DC();              /* extern */
M2C_UNK func_00267F8C();           /* extern */
s32 func_002689F8();                       /* extern */
s32 func_00268A50();                       /* extern */
s32 func_00268AA4();                 /* extern */
M2C_UNK *func_0027F8CC(); /* extern */
M2C_UNK func_002801EC();              /* extern */
s32 func_00281870();                                /* extern */
s32 func_0028197C();         /* extern */
s32 func_00285C44();          /* extern */
s32 func_0032180C();                                /* extern */
void *func_00359E74();               /* extern */
void *func_00359F44();                /* extern */
M2C_UNK func_0035AB88();           /* extern */
f32 func_0036DEC8();                             /* extern */
M2C_UNK func_00378728(); /* extern */
M2C_UNK func_00379150();   /* extern */
M2C_UNK func_00379864();                   /* extern */
M2C_UNK func_00379B9C();     /* extern */
s128 *func_0037A1CC();             /* extern */
M2C_UNK func_0037A598(); /* extern */
M2C_UNK func_0037A6DC();                 /* extern */
M2C_UNK func_0037A738();                    /* extern */
M2C_UNK func_0037A794();                         /* extern */
s32 func_0037A7AC();                                /* extern */
M2C_UNK func_0037A948();                            /* extern */
M2C_UNK func_0037B064();                      /* extern */
M2C_UNK func_0037B08C();                      /* extern */
void *func_0037B2D4();            /* extern */
s32 func_0037E060();               /* extern */
M2C_UNK func_0038168C();                            /* extern */
M2C_UNK func_00382184();        /* extern */
M2C_UNK func_00382C14();                     /* extern */
M2C_UNK func_00384EF8();        /* extern */
M2C_UNK func_003851B8();           /* extern */
M2C_UNK func_0038A460();            /* extern */
M2C_UNK func_0038A548();             /* extern */
M2C_UNK func_0038A5D0();             /* extern */
M2C_UNK func_0041A3B0();                   /* extern */
M2C_UNK *func_0041B800(); /* extern */
M2C_UNK func_00441F40();                      /* extern */
M2C_UNK func_00441F70();      /* extern */
M2C_UNK *func_005E9A20(); /* extern */
M2C_UNK func_005E9ABC();           /* extern */
M2C_UNK func_005E9B78();              /* extern */
M2C_UNK func_005ED74C();                   /* extern */
M2C_UNK func_005ED958();                   /* extern */
M2C_UNK func_005ED9DC();              /* extern */
M2C_UNK func_005EF340();              /* extern */
void func_005F1A40(void *, s32);              /* extern */
M2C_UNK func_005F7808();              /* extern */
M2C_UNK func_006071C8();                            /* extern */
M2C_UNK func_006071D4(); /* extern */
M2C_UNK func_00607330(); /* extern */
M2C_UNK func_00607A24(); /* extern */
M2C_UNK func_006092F8();              /* extern */
M2C_UNK func_0060E6F0();              /* extern */
M2C_UNK func_0060F51C();              /* extern */
f32 func_0037EFCC();                    /* static */
f32 func_0037F008();                    /* static */
s32 func_0037F044();                    /* static */
f32 func_0037FE68();                     /* static */
extern f32 D_00635488;
extern s32 D_006496FC;
extern M2C_UNK D_006999F4;
extern M2C_UNK D_006999F7;
extern M2C_UNK D_006A3638;
extern M2C_UNK D_006A5B48;
extern M2C_UNK D_006B5880;
extern M2C_UNK D_006B5DE0;
extern M2C_UNK D_006B6940;
extern M2C_UNK D_006B6A38;
extern s128 D_00719800;
extern f32 D_00719810;
extern f32 D_00719814;
extern f32 D_00719F5C;
extern f32 D_00719F60;
extern f32 D_00719F64;
extern f32 D_00719F68;
extern M2C_UNK D_00719F70;
extern M2C_UNK D_00719FD0;
extern M2C_UNK D_00719FE0;
extern M2C_UNK D_00719FE8;
extern f32 D_00719FF4;
extern M2C_UNK D_00719FF8;
extern M2C_UNK D_0071A008;
extern f32 D_0071A010;
extern f32 D_0071A014;
extern M2C_UNK D_0071A020;
extern f32 D_0071A080;
extern f32 D_0071A084;
extern M2C_UNK D_0071A088;
extern f32 D_0071A090;
extern s128 D_0071A2D0;
extern f32 D_0071A514;
extern f32 D_0071A518;
extern f32 D_0071A51C;
extern f32 D_0071A520;
extern s128 D_0071AD70;
extern s128 D_0071AD80;
extern s128 D_0071AD90;
extern M2C_UNK D_0071ADA0;
extern M2C_UNK D_0071ADC0;
extern M2C_UNK D_0071ADE0;
extern M2C_UNK D_0071AE00;
extern M2C_UNK D_0071AE20;
extern M2C_UNK D_0071AE40;
extern f32 D_0071BC98;
extern f32 D_0071BC9C;
extern f32 D_0071BCA0;
extern f32 D_0071BCA4;
extern M2C_UNK D_0071BD60;
extern s128 D_0071C140;
extern M2C_UNK D_0071C670;
extern M2C_UNK D_0071C680;
extern M2C_UNK D_0071C690;
extern M2C_UNK D_0071C698;
extern M2C_UNK D_0071C6A8;
extern u8 D_0072BFB4;
extern M2C_UNK D_00745200;
extern s128 D_00745240;

void *func_00381598(s32 arg0) {
    void *p = func_0041B800(0x610);
    func_005F1A40(p, arg0);
    return p;
}
