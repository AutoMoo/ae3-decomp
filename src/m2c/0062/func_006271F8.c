#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_0061F9DC (initial). */
/* Warning: missing "jr $ra" in last block of func_00623F8C (.L00623FB4). */
/* Warning: missing "jr $ra" in last block of func_00624A78 (initial). */
/* Warning: missing "jr $ra" in last block of func_00624BD8 (.L00624BF4). */
/* Warning: missing "jr $ra" in last block of func_00624CB8 (.L00624CD4). */
/* Warning: missing "jr $ra" in last block of func_006263D4 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626484 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626528 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626C34 (initial). */
M2C_UNK func_00100000();                            /* extern */
M2C_UNK func_001015D0();                            /* extern */
M2C_UNK func_004154B0();                      /* extern */
M2C_UNK func_004157B8();                     /* extern */
M2C_UNK func_004159F8();                   /* extern */
M2C_UNK func_00416420();                      /* extern */
M2C_UNK func_00417228();                  /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK func_0041A3D8();                         /* extern */
M2C_UNK func_0041A588();                            /* extern */
M2C_UNK func_0041A5E8();                            /* extern */
M2C_UNK func_0041B720();                            /* extern */
s32 func_0041B800();                         /* extern */
s32 func_0041B8B0();                             /* extern */
M2C_UNK func_0041C880();                 /* extern */
M2C_UNK func_0041D268();                      /* extern */
M2C_UNK func_00426670();                         /* extern */
s32 func_0042AFF8();                 /* extern */
s32 func_0042B0D8();             /* extern */
M2C_UNK func_0042B16C();                         /* extern */
M2C_UNK func_0042B320();    /* extern */
s32 func_0042CE60();                             /* extern */
void *func_004CDE24();        /* extern */
M2C_UNK func_0061FAE8();                         /* extern */
M2C_UNK func_0061FBD0();                         /* extern */
M2C_UNK func_0061FCB8();                         /* extern */
M2C_UNK func_0061FDA0();                         /* extern */
M2C_UNK func_0061FEE8();                         /* extern */
M2C_UNK func_00622CA0();                          /* extern */
M2C_UNK func_006234D0(); /* extern */
M2C_UNK func_006239F8();                            /* extern */
M2C_UNK func_00623DB8();               /* extern */
M2C_UNK func_00625D88();                 /* extern */
M2C_UNK func_00625E90();                      /* extern */
M2C_UNK func_006260C8();                      /* extern */
M2C_UNK func_00626348();                     /* extern */
M2C_UNK func_00626498();                         /* extern */
M2C_UNK func_00626D40();             /* extern */
M2C_UNK func_00626D78();   /* extern */
M2C_UNK func_00626F38();         /* extern */
void *func_00627B28();                  /* extern */
s32 func_00627FE0();                         /* extern */
void *func_00628158();        /* extern */
void func_00626D48();             /* static */
void func_00626EF0();                    /* static */
void func_00627FC0();                 /* static */
extern u32 D_0069E630;
extern M2C_UNK D_006B7778;
extern M2C_UNK D_006B77A0;
extern M2C_UNK D_006B77B8;
extern M2C_UNK D_006B7858;
extern M2C_UNK D_006B78E8;
extern M2C_UNK D_006B78F8;
extern M2C_UNK D_006B7970;
extern M2C_UNK D_006B7C80;
extern M2C_UNK D_006B7CCC;
extern M2C_UNK D_006B7CF4;
extern M2C_UNK D_006B7D18;
extern M2C_UNK D_006B7D28;
extern M2C_UNK D_00729008;
extern M2C_UNK D_00729068;
extern u8 D_0072BFB4;
extern M2C_UNK D_00772900;

void func_006271F8(void **arg0) {
    u8 sp[0x10];
    s32 temp_t6;
    void *temp_s0;

    temp_s0 = *arg0;
    func_00626D40(sp, arg0);
    temp_t6 = M2C_FIELD(temp_s0, s32 *, -4);
    M2C_FIELD(temp_s0, s32 *, -4) = (s32) (temp_t6 - 1);
    if (temp_t6 <= 0) {
        func_00627FC0(temp_s0 - 0xC, sp);
    }
}
