#include "common.h"
#include "m2c_macros.h"

M2C_UNK free(M2C_UNK *);                            /* extern */
M2C_UNK func_00160918();                      /* extern */
s32 func_00160ADC();                    /* extern */
s32 func_0016507C();                         /* extern */
s32 func_001650E8();                             /* extern */
s32 func_001659B8();         /* extern */
M2C_UNK func_00165EFC();                            /* extern */
M2C_UNK func_001661EC();                            /* extern */
s32 func_00167A14();               /* extern */
M2C_UNK func_0016D5F0();                            /* extern */
M2C_UNK func_0016D690();                            /* extern */
M2C_UNK func_001DDB60(M2C_UNK (***)(M2C_UNK **));   /* extern */
M2C_UNK (***func_0028A31C())(M2C_UNK **);           /* extern */
s32 func_0028A508(M2C_UNK (***)(M2C_UNK **), void *); /* extern */
M2C_UNK func_0028A7E8(M2C_UNK (***)(M2C_UNK **), s32, M2C_UNK); /* extern */
M2C_UNK func_0035AB88();           /* extern */
M2C_UNK func_0041A3B0(M2C_UNK (***)(M2C_UNK **));   /* extern */
s32 *func_0041B8B0();                        /* extern */
s32 *func_0044E280();                            /* extern */
M2C_UNK func_0049CF0C();          /* extern */
M2C_UNK func_0049CFA0();             /* extern */
M2C_UNK func_0049D05C(M2C_UNK (***)(M2C_UNK **));   /* extern */
M2C_UNK func_0049D170(M2C_UNK (***)(M2C_UNK **), M2C_UNK *); /* extern */
M2C_UNK func_0049D1E0(M2C_UNK (***)(M2C_UNK));      /* extern */
M2C_UNK func_0049D2A8(M2C_UNK (***)(M2C_UNK));      /* extern */
M2C_UNK func_0049E3D0();          /* extern */
M2C_UNK func_0049F498();                   /* extern */
s32 *malloc(s32);                                   /* extern */
M2C_UNK memmove(s32 *, s32, s32);                   /* extern */
void func_0049C3FC();          /* static */
void func_0049D0BC();                 /* static */
M2C_UNK *func_0049D124();                /* static */
M2C_UNK (***func_0049D1F0(M2C_UNK (***arg0)(M2C_UNK), M2C_UNK (***arg1)(M2C_UNK **)))(M2C_UNK); /* static */
void func_0049D384(M2C_UNK (***arg0)(M2C_UNK **), s128 *arg2, s32); /* static */
M2C_UNK **func_0049E3F0(); /* static */
void func_0049E440();                 /* static */
M2C_UNK **func_0049E9E4(); /* static */
void func_0049EA30();                 /* static */
M2C_UNK *func_0049F44C(); /* static */
M2C_UNK *func_0049F5A8(); /* static */
extern void **D_0063D568;
extern s32 D_0063D57C;
extern s32 D_0063D580;
extern M2C_UNK (**D_0063D5B0)(M2C_UNK *);
extern M2C_UNK D_0063D5D0;
extern M2C_UNK (*D_0063D690)(M2C_UNK **);
extern M2C_UNK D_006A5C80;
extern M2C_UNK D_006A5C90;
extern M2C_UNK (*D_006A5CA0)(M2C_UNK **);
extern M2C_UNK (*D_006A5CD8)(M2C_UNK **);
extern M2C_UNK (*D_006A5D10)(M2C_UNK **);
extern M2C_UNK (*D_006A5D38)(M2C_UNK **);
extern M2C_UNK D_006A5D60;
extern M2C_UNK (*D_006A5D98)(M2C_UNK **);
extern M2C_UNK D_006A5DC0;
extern M2C_UNK D_006A5DE8;
extern M2C_UNK (*D_006A5E90)(M2C_UNK **);
extern M2C_UNK (*D_006A5EC8)(M2C_UNK **);
extern M2C_UNK D_006A5EF0;
extern M2C_UNK D_006A5FD0;
extern M2C_UNK D_006A6000;
extern M2C_UNK (*D_006A6018)(M2C_UNK **);
extern M2C_UNK (*D_006A6030)(M2C_UNK **);
extern M2C_UNK D_006A60A8;
extern M2C_UNK D_006A6118;
extern M2C_UNK D_006A6188;
extern M2C_UNK D_006CD608;
extern M2C_UNK D_006CD640;
extern M2C_UNK D_006CD648;
extern f32 D_006CD650;
extern f32 D_006CD654;
extern M2C_UNK D_006CD7C0;
extern M2C_UNK D_006CD7C8;
extern M2C_UNK D_006CD7D0;
extern M2C_UNK D_006CD7D8;
extern M2C_UNK D_006CD7E8;
extern M2C_UNK D_006CD840;
extern f32 D_006CD994;
extern M2C_UNK D_006CD998;
extern M2C_UNK D_006CD9A8;
extern f32 D_006CD9B8;
extern f32 D_006CD9BC;
extern f32 D_006CD9C0;
extern M2C_UNK D_006CDA00;
extern f32 D_006CDAA8;
extern M2C_UNK D_006CDC40;
extern f32 D_006CDC58;
extern f32 D_006CDC5C;
extern f32 D_006CDC60;
extern M2C_UNK D_006CDF18;
extern s8 D_0072C7E8;
extern s8 D_0072C7F0;
extern s8 D_0072C7F8;
extern s8 D_0072C808;
extern s8 D_0072C810;
extern s8 D_0072C818;
extern s128 D_00771CF0;
extern s128 D_00771D10;
extern s128 D_00771D30;
extern s128 D_00771D50;
extern s128 D_00771D70;
extern s128 D_00771DB0;

void func_0049C3B0(s32 *arg0, s32 **arg1) {
    s32 *temp_t5;
    s32 *temp_t6;
    s32 *temp_t7;

    temp_t5 = M2C_FIELD(arg0, s32 **, 0xC);
    temp_t7 = M2C_FIELD(temp_t5, s32 **, 8);
    M2C_FIELD(arg0, s32 **, 0xC) = temp_t7;
    if (temp_t7 == NULL) {
        goto block_2;
    }
    M2C_FIELD(temp_t7, s32 **, 4) = arg0;
block_2:
    M2C_FIELD(temp_t5, s32 **, 4) = (s32 *) M2C_FIELD(arg0, s32 **, 4);
    if (arg0 == *arg1) {
        *arg1 = temp_t5;
    } else {
        temp_t6 = M2C_FIELD(arg0, s32 **, 4);
        if (arg0 == M2C_FIELD(temp_t6, s32 **, 8)) {
            M2C_FIELD(temp_t6, s32 **, 8) = temp_t5;
        } else {
            M2C_FIELD(temp_t6, s32 **, 0xC) = temp_t5;
        }
    }
    M2C_FIELD(arg0, s32 **, 4) = temp_t5;
    M2C_FIELD(temp_t5, s32 **, 8) = arg0;
}
