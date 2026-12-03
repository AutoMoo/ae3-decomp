#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0015FCD0();                     /* extern */
M2C_UNK func_001605B0();                            /* extern */
M2C_UNK func_0016142C();                         /* extern */
M2C_UNK func_00161ED0();                            /* extern */
s32 func_00162124();                                /* extern */
M2C_UNK func_0016295C();                            /* extern */
M2C_UNK func_0016396C();                    /* extern */
M2C_UNK func_00163C14();                    /* extern */
M2C_UNK func_00164070();                         /* extern */
s32 func_00164AFC();                             /* extern */
M2C_UNK func_00164C38();            /* extern */
M2C_UNK func_001658EC();                         /* extern */
M2C_UNK func_0016639C();                         /* extern */
M2C_UNK func_00168BAC(); /* extern */
M2C_UNK func_0016984C();                         /* extern */
M2C_UNK func_0016AF48();                         /* extern */
M2C_UNK func_0016C97C();                         /* extern */
s32 func_0016DA74();                                /* extern */
s32 func_0016DA98();                                /* extern */
M2C_UNK func_00173304();             /* extern */
M2C_UNK func_0017CD94();                      /* extern */
M2C_UNK func_0017F9C8();                         /* extern */
M2C_UNK func_0019A388();                         /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
M2C_UNK func_0020D160();                      /* extern */
M2C_UNK func_002771C4(); /* extern */
M2C_UNK func_0036252C();            /* extern */
M2C_UNK func_0036C308();                            /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
void **func_0041B800();                      /* extern */
M2C_UNK func_0042B21C();   /* extern */
s32 func_0042C44C();            /* extern */
M2C_UNK *func_0044E420();                    /* extern */
M2C_UNK func_0049C148();                  /* extern */
M2C_UNK func_0049C52C();                         /* extern */
M2C_UNK func_0049ED0C();       /* extern */
M2C_UNK func_0049F108();                  /* extern */
M2C_UNK func_0049F1AC();             /* extern */
M2C_UNK func_0049F1BC();                  /* extern */
M2C_UNK func_0049F1EC();        /* extern */
M2C_UNK func_0049FE28();                  /* extern */
M2C_UNK func_0049FE8C();          /* extern */
M2C_UNK func_004A03F8();          /* extern */
M2C_UNK func_004A0408();                   /* extern */
M2C_UNK func_004A0410();                         /* extern */
M2C_UNK func_00626C68();                     /* extern */
M2C_UNK func_00626C70();                   /* extern */
M2C_UNK func_00626D48();              /* extern */
M2C_UNK func_00627128();  /* extern */
M2C_UNK func_00627718();                /* extern */
M2C_UNK func_00627FC0();           /* extern */
void func_001661EC();                 /* static */
s32 func_00166380();                      /* static */
extern void **D_0063D564;
extern s32 **D_0063D570;
extern s32 D_0063D578;
extern M2C_UNK D_0063D590;
extern s32 D_0063D5A8;
extern M2C_UNK D_0063D810;
extern M2C_UNK *D_0063D838;
extern M2C_UNK D_006A5C58;
extern M2C_UNK D_006A5DC0;
extern M2C_UNK D_006A5DE8;
extern M2C_UNK D_006A5E40;
extern M2C_UNK D_006A5E68;
extern M2C_UNK D_006A5EB8;
extern M2C_UNK D_006A5F28;
extern M2C_UNK D_006A6060;
extern M2C_UNK D_006A6080;
extern M2C_UNK D_006A60A8;
extern M2C_UNK D_006A60D0;
extern M2C_UNK D_006A60F0;
extern M2C_UNK D_006A6118;
extern M2C_UNK D_006A6140;
extern M2C_UNK D_006A6160;
extern M2C_UNK D_006A6188;
extern M2C_UNK D_006A6198;
extern M2C_UNK D_006A61C8;
extern M2C_UNK D_006A6A70;
extern M2C_UNK D_006A7730;
extern M2C_UNK D_006CDCE0;
extern M2C_UNK D_006CDCF0;
extern M2C_UNK D_006CDD28;
extern M2C_UNK *D_006CDEF8;
extern M2C_UNK *D_006CDFD8;
extern M2C_UNK *D_006CE060;
extern M2C_UNK D_006CE1A0;
extern M2C_UNK *D_00731F10;
/*
Decompilation failure in function func_0016507C:
Found jr instruction at _chunk.s line 564, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_001662E0(void *arg0, s32 arg1) {
    s32 *temp_t6;
    void *temp_t5;

    temp_t5 = M2C_FIELD(arg0, void **, 4);
    temp_t6 = M2C_FIELD(temp_t5, s32 **, 4);
    if (temp_t6 != M2C_FIELD(temp_t5, s32 *, 8)) {
        if (temp_t6 != NULL) {
            *temp_t6 = arg1;
        }
        M2C_FIELD(temp_t5, s32 **, 4) = (s32 *) (temp_t6 + 1);
    } else {
        func_0049ED0C(temp_t5, temp_t6, &arg1);
    }
}
