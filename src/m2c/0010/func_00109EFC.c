#include "common.h"
#include "m2c_macros.h"

f32 dptofp(s32);                                    /* extern */
s32 fptodp(f32);                                    /* extern */
M2C_UNK func_00105600();                   /* extern */
f32 func_00105A18();                        /* extern */
M2C_UNK func_00105E98();              /* extern */
s128 func_00106578();                         /* extern */
M2C_UNK func_00109B34();   /* extern */
M2C_UNK func_0010B334();                            /* extern */
M2C_UNK func_0010C940();                 /* extern */
M2C_UNK func_0010CC1C();                         /* extern */
M2C_UNK func_0010CCF0();                         /* extern */
M2C_UNK func_0010CEF4();             /* extern */
M2C_UNK func_0010CFFC();                            /* extern */
M2C_UNK func_0010D1AC();          /* extern */
M2C_UNK func_0010D4A4();                 /* extern */
M2C_UNK func_0010D8B8();                            /* extern */
M2C_UNK func_0015C040(); /* extern */
M2C_UNK func_0015C0B4();             /* extern */
u8 *func_0015C1E8();                                /* extern */
M2C_UNK func_0015DB9C();                  /* extern */
M2C_UNK func_0015DC24();                  /* extern */
M2C_UNK func_0015DC68();      /* extern */
s32 func_001651E4();                      /* extern */
s32 *func_0016533C();                     /* extern */
M2C_UNK func_00165494();  /* extern */
M2C_UNK func_00168838();                    /* extern */
M2C_UNK func_00168AD8();                    /* extern */
void **func_00180F28(); /* extern */
s32 func_001C55B4();                        /* extern */
s32 func_001C55D8();                   /* extern */
s32 func_001C561C();                                /* extern */
void *func_00207F78();                              /* extern */
M2C_UNK func_0020AD90(); /* extern */
M2C_UNK func_0020AE70(); /* extern */
M2C_UNK func_0020AF68();                      /* extern */
M2C_UNK func_0020B0E4();                         /* extern */
M2C_UNK func_0020B114();                            /* extern */
s32 func_0020B130();                        /* extern */
M2C_UNK func_0020B2FC();                /* extern */
void **func_0020B468();                          /* extern */
s32 func_0020B470();                             /* extern */
M2C_UNK func_0020C0F8();          /* extern */
void **func_00221644();                             /* extern */
s32 func_00221668();                         /* extern */
s32 func_00236878();                                /* extern */
s32 func_00236908();                                /* extern */
s32 func_00236928();                                /* extern */
M2C_UNK func_0023F930();                         /* extern */
M2C_UNK func_0023F9F8();        /* extern */
M2C_UNK func_0023FD3C();       /* extern */
M2C_UNK func_0023FEB8();                      /* extern */
s32 func_00246F88();                  /* extern */
M2C_UNK func_0026B0CC();               /* extern */
s32 func_002716BC();                                /* extern */
s32 func_00271764();                                /* extern */
void *func_0027240C();             /* extern */
M2C_UNK func_00276234();                 /* extern */
M2C_UNK func_002767F4();                  /* extern */
s32 func_00276B68(); /* extern */
M2C_UNK func_00277138();         /* extern */
M2C_UNK func_002773D4(); /* extern */
M2C_UNK func_00288530();                     /* extern */
void *func_00290F68();                        /* extern */
M2C_UNK func_002ABCA0();               /* extern */
M2C_UNK func_002B8354();               /* extern */
M2C_UNK func_0035AB88();         /* extern */
s32 func_0035E404();                             /* extern */
M2C_UNK func_0035E4AC();                         /* extern */
s32 func_0035E4E4();                    /* extern */
M2C_UNK func_0035E678();                    /* extern */
s32 func_00362178();                          /* extern */
M2C_UNK func_003622A8();                /* extern */
s32 func_0036252C(); /* extern */
M2C_UNK func_00362688(); /* extern */
M2C_UNK func_00367C60();                    /* extern */
f32 func_0036DEC8();                             /* extern */
s32 func_0037052C();                             /* extern */
s32 func_003713F8();                   /* extern */
M2C_UNK func_003714A0();         /* extern */
M2C_UNK func_0038BF60();                      /* extern */
M2C_UNK func_0038C030();                      /* extern */
M2C_UNK func_0038C098();                         /* extern */
M2C_UNK func_0041A3B0();                      /* extern */
M2C_UNK **func_0041B800();                   /* extern */
s32 func_0041D548();                             /* extern */
s32 func_00423DC8();                        /* extern */
s32 func_00423E88();                        /* extern */
M2C_UNK func_00441F40();                  /* extern */
M2C_UNK func_00441F70();     /* extern */
s128 func_0044BD80(); /* extern */
s32 func_0044BDD8();                      /* extern */
M2C_UNK func_0044D090();                   /* extern */
M2C_UNK func_0044D2AC();                  /* extern */
M2C_UNK *func_0044E280();                    /* extern */
M2C_UNK func_0044E2D8();  /* extern */
M2C_UNK *func_0044E420();                    /* extern */
M2C_UNK *func_0044E49C();        /* extern */
M2C_UNK func_0044E654();                  /* extern */
M2C_UNK *malloc(M2C_UNK);                           /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK sprintf(M2C_UNK *, void **, void *, void ***); /* extern */
void func_0010A71C();                     /* static */
void func_0010AD6C();           /* static */
void func_0010C948();                     /* static */
void func_0010C97C();                     /* static */
M2C_UNK func_0010C9B0();              /* static */
void func_0010CD14();                 /* static */
void func_0010CD64();           /* static */
void func_0010CD9C();                     /* static */
void func_0010D13C(); /* static */
void func_0010D3DC();                     /* static */
extern M2C_UNK D_00630230;
extern f32 D_00630250;
extern f32 D_00630254;
extern f32 D_00630258;
extern M2C_UNK D_00630260;
extern s32 D_00630270;
extern u8 D_00630274;
extern M2C_UNK **D_00630278;
extern M2C_UNK **D_00630280;
extern s32 D_006302B0;
extern f32 D_00635488;
extern s32 D_006496FC;
extern f32 D_00649918;
extern void **D_00649D60;
extern s32 D_006981A8;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A32A8;
extern s32 D_006A3318;
extern s32 D_006A331C;
extern M2C_UNK D_006A33A8;
extern M2C_UNK *D_006A3468;
extern M2C_UNK D_006A3510;
extern M2C_UNK D_006A3530;
extern M2C_UNK D_006A3550;
extern M2C_UNK D_006A3578;
extern M2C_UNK D_006A35A8;
extern M2C_UNK D_006A35D8;
extern M2C_UNK D_006A3608;
extern M2C_UNK *D_006A3638;
extern s128 D_006B9850;
extern M2C_UNK D_006B9938;
extern f32 D_006B9A4C;
extern f32 D_006B9A50;
extern f32 D_006B9A54;
extern f32 D_006B9A58;
extern f32 D_006B9A5C;
extern f32 D_006B9A60;
extern f32 D_006B9A64;
extern f32 D_006B9A68;
extern f32 D_006B9A6C;
extern f32 D_006B9A70;
extern f32 D_006B9A74;
extern f32 D_006B9A78;
extern f32 D_006B9A7C;
extern f32 D_006B9A80;
extern f32 D_006B9A84;
extern f32 D_006B9A88;
extern f32 D_006B9A8C;
extern M2C_UNK *D_006B9A90;
extern M2C_UNK D_006B9AA0;
extern M2C_UNK D_006B9AB8;
extern M2C_UNK *D_006B9AC8;
extern f32 D_006B9AD4;
extern f32 D_006B9AD8;
extern M2C_UNK D_006B9B00;
extern M2C_UNK D_006B9B20;
extern M2C_UNK D_006B9B60;
extern M2C_UNK *D_006B9BA0;
extern f32 D_006B9BB4;
extern M2C_UNK D_006B9BB8;
extern M2C_UNK D_006B9BD0;
extern f32 D_006B9BD8;
extern f32 D_006B9BDC;
extern f32 D_006B9BE0;
extern s128 D_006B9BF0;
extern M2C_UNK D_006B9C00;
extern M2C_UNK D_006B9C10;
extern void *D_006B9C28;
extern void *D_006B9C38;
extern void **D_006B9C40;
extern void **D_006B9C48;
extern f32 D_006B9C50;
extern M2C_UNK D_006B9C60;
extern M2C_UNK D_006B9C80;
extern M2C_UNK D_006B9CA0;
extern M2C_UNK D_006B9CC0;
extern M2C_UNK D_006B9CE0;
extern M2C_UNK D_006B9CE8;
extern f32 D_006B9CFC;
extern f32 D_006B9D00;
extern f32 D_006B9D04;
extern f32 D_006B9D08;
extern M2C_UNK D_006B9F98;
extern f32 D_006B9F9C;
extern f32 D_006B9FA0;
extern f32 D_006B9FA4;
extern f32 D_006B9FA8;
extern M2C_UNK D_006BA018;
extern M2C_UNK D_006BA020;
extern M2C_UNK D_006BA038;
extern M2C_UNK D_006BA058;
extern u8 D_0072DBE0;
extern s8 D_0072DCC0;
/*
Decompilation failure in function func_0010C9B0:
Found jr instruction at _chunk.s line 2974, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0010DCD8:
Found jr instruction at _chunk.s line 4282, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_00109EFC(void *arg0) {
    void *temp_t5;
    void *var_s0;
    void *var_s1;

    var_s1 = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006A33A8;
    temp_t5 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(var_s1, M2C_UNK **, 0x58) = (M2C_UNK *) ((u8 *)&D_006A33A8 + 0x3C);
    if (temp_t5 == NULL) {
        goto block_3;
    }
    func_0038C030(temp_t5);
    var_s0 = M2C_FIELD(var_s1, void **, 0x5C);
    if (var_s0 == NULL) {
        goto block_3;
    }
    func_0038BF60(var_s0);
    func_0041A3B0(var_s0);
block_3:
    func_00288530(0x13);
    M2C_FIELD(var_s1, M2C_UNK **, 0x58) = &D_006A32A8;
    M2C_FIELD(var_s1, M2C_UNK **, 0) = &D_006A2E98;
    func_0041A3B0(var_s1);
    return;
}
