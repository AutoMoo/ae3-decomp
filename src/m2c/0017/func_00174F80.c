#include "common.h"
#include "m2c_macros.h"

s32 func_00162124();                                /* extern */
M2C_UNK func_0016216C(s32);                         /* extern */
M2C_UNK func_00162198();                            /* extern */
M2C_UNK func_0016295C();                            /* extern */
M2C_UNK func_001658EC(M2C_UNK **);                  /* extern */
M2C_UNK func_00166330(s32);                         /* extern */
s32 func_0016DA98();                                /* extern */
M2C_UNK func_0016F370(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_00170F80(s32);                         /* extern */
M2C_UNK func_001728F8(void *, M2C_UNK);             /* extern */
M2C_UNK func_00173304(void **, void *);             /* extern */
M2C_UNK func_00177F70(void *);                      /* extern */
M2C_UNK func_0017B570(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0017CD94(void *);                      /* extern */
M2C_UNK func_0017DA08(void *, M2C_UNK);             /* extern */
M2C_UNK func_0017F9C8(s32);                         /* extern */
M2C_UNK func_0018194C(M2C_UNK);                     /* extern */
M2C_UNK func_00183240(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0018B5E8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0018BFA4(void *, s32);                 /* extern */
M2C_UNK func_0019A388(s32);                         /* extern */
M2C_UNK func_0020B3B8(void *);                      /* extern */
M2C_UNK func_0020D160(void *);                      /* extern */
M2C_UNK func_00275EB8(void *, M2C_UNK);             /* extern */
s32 func_00275FF8(s32);                             /* extern */
M2C_UNK func_0027651C(s32, M2C_UNK);                /* extern */
M2C_UNK func_00276F68(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002771C4(void *, void *, M2C_UNK *, void *); /* extern */
M2C_UNK func_002782E0(s32);                         /* extern */
M2C_UNK func_0036252C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
void **func_0041B800(M2C_UNK);                      /* extern */
M2C_UNK func_00441F40(void *);                      /* extern */
M2C_UNK *func_0044E420(M2C_UNK);                    /* extern */
M2C_UNK func_0049C148(M2C_UNK **);                  /* extern */
M2C_UNK func_0049FE28(M2C_UNK **);                  /* extern */
M2C_UNK func_0049FE8C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_004A03F8(void **, M2C_UNK *);          /* extern */
M2C_UNK func_004A0408(M2C_UNK *);                   /* extern */
M2C_UNK func_004A0410(s32);                         /* extern */
s32 func_004A0E70(M2C_UNK *);                       /* extern */
M2C_UNK func_00626C68(void **);                     /* extern */
M2C_UNK func_00626C70(M2C_UNK *);                   /* extern */
M2C_UNK func_00626D48(s32, M2C_UNK *);              /* extern */
M2C_UNK func_00627128(void **, M2C_UNK *, void *);  /* extern */
M2C_UNK func_00627718(s32, void **);                /* extern */
M2C_UNK func_00627FC0(void *, M2C_UNK *);           /* extern */
s32 func_0016DA74();                                /* static */
extern M2C_UNK D_0063D810;
extern M2C_UNK *D_0063D838;
extern M2C_UNK D_006A6140;
extern M2C_UNK D_006A6198;
extern M2C_UNK D_006A61C8;
extern M2C_UNK D_006A6670;
extern M2C_UNK D_006A6680;
extern M2C_UNK D_006A6A70;
extern M2C_UNK D_006A6AA8;
extern M2C_UNK D_006A7730;
extern M2C_UNK D_006A7740;
extern M2C_UNK D_006A7798;
extern M2C_UNK D_006A77F0;
extern M2C_UNK D_006A7848;
extern M2C_UNK D_006A78A0;
extern M2C_UNK D_006A7968;
extern M2C_UNK D_006A7A18;
extern M2C_UNK D_006CE1A0;
extern s8 D_0072C828;
extern s8 D_0072C850;
extern s8 D_0072C868;
extern s8 D_0072C878;
extern s8 D_0072C890;
extern s8 D_0072C8E8;
extern s8 D_0072C900;
extern M2C_UNK *D_0072C920;
extern M2C_UNK *D_0072C980;
extern M2C_UNK *D_0072CB18;
extern M2C_UNK *D_0072CB88;
extern M2C_UNK *D_0072CBE0;
extern M2C_UNK *D_0072CC60;
extern M2C_UNK *D_0072CC68;
extern M2C_UNK *D_00731F10;
extern M2C_UNK D_00731F60;
extern M2C_UNK D_00732080;

s32 func_00174F80(void *arg0) {
    void **temp_a0;
    void **temp_t7;

    temp_a0 = M2C_FIELD(arg0, void ***, 0x4B0);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, void *), 0x28)(temp_a0, arg0 + 0x4B0);
    temp_t7 = M2C_FIELD(arg0, void ***, 0x534);
    if (temp_t7 != NULL) {
        M2C_FIELD(*temp_t7, M2C_UNK (**)(void **, void *), 0x40)(temp_t7, arg0 + 0x534);
    }
    func_002782E0(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x14));
    return 0;
}
