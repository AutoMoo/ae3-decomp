#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00103CE8(M2C_UNK **);                  /* extern */
M2C_UNK func_00103F8C(void *, s32);                 /* extern */
M2C_UNK func_001043E8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00108DE8(s32);                         /* extern */
M2C_UNK func_0010A86C(s32);                         /* extern */
M2C_UNK func_0010B334(void *);                      /* extern */
M2C_UNK func_0010CD14(void *);                      /* extern */
M2C_UNK func_0010CE28(void *);                      /* extern */
M2C_UNK func_0010D608(void *);                      /* extern */
M2C_UNK func_0010F00C(s32, s32);                    /* extern */
s32 func_0010F894(s32);                             /* extern */
M2C_UNK func_001116B8(s32);                         /* extern */
M2C_UNK func_00111C04(M2C_UNK **);                  /* extern */
M2C_UNK func_0015DB9C(s32);                         /* extern */
M2C_UNK func_0020AF68(s32);                         /* extern */
void *func_0020B130(s32);                           /* extern */
M2C_UNK func_0020B350(void *, void *);              /* extern */
M2C_UNK func_0020B3B8(void *);                      /* extern */
s32 func_0020B470(s32);                             /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_0023F9A0(void *);                      /* extern */
M2C_UNK func_002460A0(s32, void *);                 /* extern */
M2C_UNK func_00246604(s32);                         /* extern */
M2C_UNK func_00267F8C(s32, void *);                 /* extern */
s32 func_00268A50(s32);                             /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
void *func_0041B800(M2C_UNK);                       /* extern */
M2C_UNK func_0042BE90(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_004432CC(s32);                         /* extern */
s32 func_00450C48();                                /* extern */
M2C_UNK func_0045634C(s32);                         /* extern */
M2C_UNK func_00456370(s32);                         /* extern */
M2C_UNK func_00456390(s32);                         /* extern */
M2C_UNK func_0046111C();                            /* extern */
M2C_UNK func_004623A0(void *);                      /* extern */
extern s32 D_006302D4;
extern M2C_UNK D_006A2E98;
extern M2C_UNK D_006A3280;
extern M2C_UNK D_006A3638;
extern M2C_UNK D_006A3A88;
extern M2C_UNK D_006A3AB8;
extern M2C_UNK D_006A3AE8;
extern M2C_UNK D_006A3B18;
extern s32 D_006A3B40;
extern M2C_UNK D_006A3B80;
extern M2C_UNK D_006A3BA8;
extern M2C_UNK D_006A3BD0;
extern M2C_UNK D_006A3BF8;
extern M2C_UNK D_006A3C20;
extern M2C_UNK D_006A3C78;
extern M2C_UNK D_006A3CA0;
extern M2C_UNK D_006A3CC8;
extern M2C_UNK D_006A3CF0;
extern M2C_UNK D_006A3D18;
extern M2C_UNK D_006A3D48;
extern M2C_UNK D_006A3D70;
extern M2C_UNK D_006A3DA8;
extern M2C_UNK D_006A3E10;
extern M2C_UNK D_006A3EE0;
extern M2C_UNK D_006A3F10;
extern M2C_UNK D_006A3F20;
extern M2C_UNK D_006A3F68;
extern M2C_UNK D_006A3FA8;
extern M2C_UNK D_006A4008;
extern M2C_UNK D_006A4068;
extern M2C_UNK D_006A4190;
extern M2C_UNK D_006A4220;
extern M2C_UNK D_006A4260;
extern M2C_UNK D_006A4268;
extern M2C_UNK D_006A4278;
extern M2C_UNK D_006A4288;
extern M2C_UNK D_006A42B0;
extern M2C_UNK D_006A42C0;
extern M2C_UNK D_006A4310;
extern M2C_UNK D_006A4358;
extern M2C_UNK D_006A4398;
extern M2C_UNK D_006A44A8;
extern M2C_UNK D_006A4508;
extern M2C_UNK D_006BA398;
extern M2C_UNK D_006BA3A8;
extern M2C_UNK D_006BA3C0;

void func_0045F054(void *arg0) {
    s32 temp_t7;
    u32 var_s1;
    void *var_s0;

    var_s0 = arg0;
    var_s1 = 0;
    do {
        temp_t7 = M2C_FIELD(var_s0, s32 *, 0x138);
        if (temp_t7 != 0) {
            func_001043E8(temp_t7, 2, 1);
            M2C_FIELD(var_s0, s32 *, 0x138) = 0;
        }
        var_s1 += 1;
        var_s0 += 4;
    } while (var_s1 < 6U);
    func_0010CD14(arg0 + 0xEF0);
}
