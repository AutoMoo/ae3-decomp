#include "common.h"
#include "m2c_macros.h"

M2C_UNK _ZN13MotNodeStruct7reserveEi(void *, s32);  /* extern */
M2C_UNK free(M2C_UNK *);                            /* extern */
M2C_UNK func_001043E8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00104470(void *, M2C_UNK);             /* extern */
M2C_UNK func_00109578(void *, M2C_UNK, M2C_UNK, s128 *); /* extern */
M2C_UNK func_0010EFE0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_00246088(s32, s32, void *);            /* extern */
s32 func_0025EE38(s32, void *);                     /* extern */
M2C_UNK func_0025FE58(s32, f32);                    /* extern */
M2C_UNK func_00260084(s32, f32);                    /* extern */
M2C_UNK func_0026024C(s32, f32);                    /* extern */
M2C_UNK func_002604AC(s32, f32);                    /* extern */
M2C_UNK func_00263178(s32, f32);                    /* extern */
M2C_UNK func_00266CF4(M2C_UNK);                     /* extern */
s32 func_00266FA4();                                /* extern */
s32 func_00268A50(s32);                             /* extern */
M2C_UNK func_0026FAE8(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_00290B1C(s32);                             /* extern */
s32 func_00290BC0(s32);                             /* extern */
s32 func_00290F68(void *);                          /* extern */
M2C_UNK func_0035AB88(void *, s32);                 /* extern */
void *func_0036F1EC(s32);                           /* extern */
s128 func_0036F83C(void *);                         /* extern */
M2C_UNK func_0036F8C8(void *);                      /* extern */
M2C_UNK func_0036F954(void *, f32);                 /* extern */
s32 func_003A7680(s32);                             /* extern */
s32 func_003A7860(s32);                             /* extern */
s32 func_003A7898(s32, s32);                        /* extern */
s32 func_003E5C70(M2C_UNK);                         /* extern */
void *func_0041B800(M2C_UNK);                       /* extern */
void *func_0041B8B0(s32);                           /* extern */
s32 func_00428C48(s32);                             /* extern */
M2C_UNK func_00441F40(s128 *);                      /* extern */
s128 func_0044BD80(s128, M2C_UNK, f32, void *, s32, void *, s32); /* extern */
s32 func_0044BDD8(s128, s128);                      /* extern */
s32 *func_0050ED80();                               /* extern */
s32 func_0050F65C(void *, void *, void *);          /* extern */
M2C_UNK func_00514060(s32, f32);                    /* extern */
void *func_00514F60(void *, void *);                /* extern */
M2C_UNK func_00514FBC(void *, s128 *);              /* extern */
M2C_UNK lua_pushboolean(s32, s32);                  /* extern */
s32 strcmp(s32, M2C_UNK *);                         /* extern */
extern f32 D_006C1A58;
extern f32 D_006C1A5C;
extern M2C_UNK D_006C32A0;
extern f32 D_006C351C;
extern M2C_UNK D_006DFC60;
extern M2C_UNK D_006ECC10;
extern M2C_UNK D_006ECC18;
extern M2C_UNK D_006ECC20;
extern M2C_UNK D_006ED600;
extern f32 D_006ED640;
extern s8 D_0072D3D8;
extern M2C_UNK D_00772110;

void func_0048FF68(void *arg0) {
    s32 var_t6;

    var_t6 = -1;
    if ((M2C_FIELD(arg0, u8 *, 0x78) == 0) && !(M2C_FIELD(arg0, f32 *, 0x6C) > 0.0f)) {
        var_t6 = M2C_FIELD(arg0, s32 *, 0x60);
    }
    if (var_t6 != 0) {
        return;
    }
    func_0010EFE0(M2C_FIELD(arg0, s32 *, 0xE0), &D_006C32A0);
    func_00104470(arg0, 1);
}
