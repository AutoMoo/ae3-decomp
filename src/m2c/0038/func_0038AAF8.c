#include "common.h"
#include "m2c_macros.h"

s32 func_001E497C();                             /* extern */
M2C_UNK func_001E4BC4(); /* extern */
f32 func_001E74AC();                        /* extern */
M2C_UNK func_001E7510();                /* extern */
M2C_UNK func_001E7708();                /* extern */
M2C_UNK func_001F0268();                         /* extern */
M2C_UNK func_0024DA28();                   /* extern */
M2C_UNK func_0024DAC0();                   /* extern */
s32 func_0024DC84();            /* extern */
M2C_UNK func_00252BC4(); /* extern */
s32 func_00252E1C();                                /* extern */
M2C_UNK func_0026D030();                   /* extern */
M2C_UNK func_0026D0D0();                   /* extern */
s32 func_0026D120();                       /* extern */
s32 *func_0026D214();                 /* extern */
M2C_UNK func_0026DD4C();                 /* extern */
M2C_UNK func_0026DDC8();                      /* extern */
M2C_UNK func_0026DF38(); /* extern */
M2C_UNK func_00288498();   /* extern */
M2C_UNK func_002885D8();              /* extern */
M2C_UNK *func_00288684();             /* extern */
void *func_002886C0();                       /* extern */
M2C_UNK func_002888F0();                   /* extern */
M2C_UNK func_002889A8();  /* extern */
M2C_UNK func_00288AB0(); /* extern */
M2C_UNK func_00288BD4();        /* extern */
s32 func_003704E8(); /* extern */
s32 func_0037052C();                        /* extern */
M2C_UNK func_0038A658();                      /* extern */
M2C_UNK func_0038A798();                            /* extern */
M2C_UNK func_0038AA64();                   /* extern */
M2C_UNK func_0038C444();          /* extern */
s32 func_0038E4BC();            /* extern */
void *func_0038E4E0();                /* extern */
s128 func_0038EE1C(); /* extern */
M2C_UNK func_0038EFC8();              /* extern */
M2C_UNK func_0038F6A8(); /* extern */
s32 func_0038FCC4(); /* extern */
M2C_UNK func_0041A3B0();                   /* extern */
M2C_UNK func_0041A3D8();                         /* extern */
M2C_UNK *func_0041B800();                    /* extern */
f32 func_0044BD5C();                 /* extern */
s128 func_0044BD80();           /* extern */
void *func_0044E420();                       /* extern */
M2C_UNK func_005B80AC();                   /* extern */
M2C_UNK func_005B80C4();                   /* extern */
s32 func_006194D8();                       /* extern */
M2C_UNK memcpy(s32, void **, M2C_UNK);              /* extern */
s32 strcmp(s32, s32);                               /* extern */
s32 strlen(void *);                                 /* extern */
s32 strncmp(void *, void *, s32);                   /* extern */
void func_0038CB18();          /* static */
void func_0038CB90(); /* static */
void func_0038D280();                  /* static */
M2C_UNK func_0038D2DC();              /* static */
void func_0038D4FC();                  /* static */
void func_0038D610();        /* static */
void func_0038D9CC();        /* static */
void func_0038DA38(); /* static */
void func_0038DA5C();        /* static */
void func_0038DAC8(); /* static */
void func_0038DB5C(); /* static */
void func_0038DBF8(); /* static */
f32 func_0038DC78(); /* static */
void func_0038DEB0(); /* static */
void func_0038E160(); /* static */
void func_0038E17C(); /* static */
void func_0038E3D0(); /* static */
void func_0038EBB8(); /* static */
void func_0038EC34(); /* static */
void func_0038ECD4(); /* static */
void func_0038ED70(); /* static */
extern f32 D_00635484;
extern M2C_UNK D_006496F8;
extern M2C_UNK D_00699D28;
extern M2C_UNK D_00699D38;
extern M2C_UNK *D_00699D58;
extern M2C_UNK *D_006A3320;
extern M2C_UNK D_0071DF88;
extern M2C_UNK D_0071DF90;
extern M2C_UNK D_0071DF98;
extern M2C_UNK D_0071DFA8;
extern f32 D_0071E030;
extern f32 D_0071E034;
extern f32 D_0071E038;
extern f32 D_0071E088;
extern f32 D_0071E08C;
extern M2C_UNK D_0071E090;
extern f32 D_0071E09C;
extern f32 D_0071E0A0;
extern M2C_UNK D_0071E0A8;
extern M2C_UNK D_0071E0B0;
extern M2C_UNK *D_0071E0C0;
extern M2C_UNK D_0071E0D0;
extern M2C_UNK D_0071E0D8;
extern f32 D_0071E0DC;
extern f32 D_0071E0E0;
extern f32 D_0071E0E4;
extern f32 D_0071E0E8;
extern M2C_UNK D_0071E0F0;
extern f32 D_0071E0F8;
extern f32 D_0071E0FC;
extern f32 D_0071E100;
extern M2C_UNK D_0071E110;
extern M2C_UNK *D_0071E118;
extern f32 D_0071E124;
extern M2C_UNK D_0071E128;
extern f32 D_0071E130;
extern f32 D_0071E134;
extern f32 D_0071E138;
extern f32 D_0071E168;
extern f32 D_0071E16C;
extern f32 D_0071E170;
extern f32 D_0071E174;
extern f32 D_0071E178;
extern f32 D_0071E17C;
extern f32 D_0071E180;
extern f32 D_0071E184;
extern f32 D_0071E188;
extern f32 D_0071E18C;
extern f32 D_0071E190;
extern f32 D_0071E194;
extern f32 D_0071E198;
extern f32 D_0071E19C;
extern f32 D_0071E1A4;
extern f32 D_0071E1A8;
extern f32 D_0071E1AC;
extern f32 D_0071E1B0;
extern f32 D_0071E1B4;
extern f32 D_0071E1B8;
extern f32 D_0071E1BC;
extern f32 D_0071E1C0;
extern f32 D_0071E1C4;
extern f32 D_00745EA4;
extern void *D_00745EA8;
extern M2C_UNK D_00745EB8;
extern M2C_UNK D_00745EC8;
extern M2C_UNK D_00745EE0;
extern M2C_UNK D_00745EF0;
/*
Decompilation failure in function func_0038AE10:
Found jr instruction at _chunk.s line 489, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0038B320:
Found jr instruction at _chunk.s line 859, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0038B5C0:
Found jr instruction at _chunk.s line 1052, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0038D2DC:
Found jr instruction at _chunk.s line 2924, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_0038AAF8(M2C_UNK *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) == arg1) {
            M2C_FIELD(arg0, s8 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xC) + 1;
        } else {
            M2C_FIELD(arg0, s32 *, 8) = arg1;
            M2C_FIELD(arg0, s32 *, 0) = arg1;
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            M2C_FIELD(arg0, s8 *, 4) = 1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s8 *, 4) = 0;
    }
}
