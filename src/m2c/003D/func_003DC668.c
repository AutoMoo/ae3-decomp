#include "common.h"
#include "m2c_macros.h"

s32 D_00746D90(s32, M2C_UNK);                       /* extern */
u64 func_00101460();                  /* extern */
s32 func_003C6F78();                                /* extern */
M2C_UNK func_003C7080(M2C_UNK, s32 (*)(s32, M2C_UNK)); /* extern */
void *func_003CA818();                           /* extern */
s32 func_003CC458();                    /* extern */
s32 func_003CD288();                             /* extern */
M2C_UNK func_003CD640();  /* extern */
M2C_UNK func_003CF2F8();            /* extern */
s32 func_003CFAD0();                 /* extern */
s32 func_003D0008();                          /* extern */
M2C_UNK func_003D39D8();                            /* extern */
M2C_UNK func_003D3F68();              /* extern */
s16 func_003D5830();                        /* extern */
M2C_UNK func_003D5968();                /* extern */
void *func_003D5A80();         /* extern */
M2C_UNK func_003D5AA0();                 /* extern */
void *func_003D6390();                       /* extern */
s32 func_003D7C08();               /* extern */
s32 func_003D9790();       /* extern */
M2C_UNK func_003D9BE8(void *, M2C_UNK (**)(M2C_UNK, void *), s32, s32); /* extern */
s32 func_003DB190();                             /* extern */
s32 func_003DC338();               /* extern */
s32 *func_003DCE78();          /* extern */
M2C_UNK func_003DD390(void *, void *(**)(M2C_UNK)); /* extern */
M2C_UNK func_003DD3A8();              /* extern */
void *func_003DD3C8();                        /* extern */
M2C_UNK func_003DD408(s32, void *(**)(M2C_UNK));    /* extern */
M2C_UNK func_003DD428();                      /* extern */
M2C_UNK func_003DD478();                      /* extern */
u8 *func_003DD598();                     /* extern */
s32 func_003DD618();                /* extern */
u8 *func_003DD748();        /* extern */
s32 func_003DD7B0();                          /* extern */
M2C_UNK func_003DF718();                      /* extern */
s32 func_003E4948();                                /* extern */
s32 func_003E4C80();            /* extern */
M2C_UNK func_003E52E8();     /* extern */
s32 func_003FC3B0();                             /* extern */
s32 func_003FC3C8();                             /* extern */
M2C_UNK func_003FC658();                            /* extern */
M2C_UNK func_003FC6F8();                            /* extern */
M2C_UNK func_003FC7B0();                         /* extern */
M2C_UNK func_003FC860();                            /* extern */
s32 func_003FCA28();                                /* extern */
M2C_UNK func_003FCAF0();      /* extern */
s64 func_004233F8();                    /* extern */
M2C_UNK func_0042B16C();             /* extern */
M2C_UNK func_0042B320();        /* extern */
M2C_UNK func_0042B528();                   /* extern */
M2C_UNK func_00440210();      /* extern */
s32 func_003CD730();              /* static */
s32 func_003CEB58(s32 *arg0, s32 (*)(s32, M2C_UNK), M2C_UNK *, M2C_UNK *); /* static */
s32 func_003CEEB8();                      /* static */
void func_003D3A58();                     /* static */
u64 func_003D5AB8();    /* static */
void *func_003D6330();           /* static */
void func_003D6B78();                     /* static */
s32 func_003D7A68(); /* static */
s32 func_003D7B98(); /* static */
void func_003DBA18(); /* static */
void func_003DC730();         /* static */
void func_003DC820(); /* static */
void func_003DD298();                     /* static */
void func_003DD318();                     /* static */
extern M2C_UNK D_0069DB90;
extern s32 (*D_0069DBA0)(s32, s32, s32, s32);
extern M2C_UNK D_0069DBD8;
extern M2C_UNK D_0069DBF0;
extern M2C_UNK D_0069DC08;
extern M2C_UNK D_0069DC20;
extern M2C_UNK D_0069DCB8;
extern M2C_UNK D_00722058;
extern M2C_UNK D_00722080;
extern M2C_UNK D_007220D8;
extern M2C_UNK D_00722150;
extern M2C_UNK D_00722950;
extern M2C_UNK D_00722EC8;
extern M2C_UNK D_00723858;
extern M2C_UNK D_007238D8;
extern M2C_UNK D_0072C090;
extern void *D_0072D598;
extern s32 D_0072D59C;
extern s32 D_00746DD8;
extern s32 (**D_00746DF8)(s32, s32, s32, s32);
extern M2C_UNK D_00746E00;
extern M2C_UNK D_00746E20;
extern s32 D_00746E28;
extern s32 D_00746E2C;
extern M2C_UNK func_003CC2E0;
extern M2C_UNK func_003CC438;
extern M2C_UNK func_003CC5E0;
extern M2C_UNK func_003CC6A0;
extern M2C_UNK func_003CC820;
extern M2C_UNK func_003CC9A0;
extern M2C_UNK func_003CCB30;
extern M2C_UNK func_003CCCD0;
extern M2C_UNK func_003CCE58;
extern M2C_UNK func_003CCF98;
extern M2C_UNK func_003CD118;

void *func_003DC668(void *(**arg0)(M2C_UNK)) {
    void *temp_v0;
    void *var_v0;

    temp_v0 = (*arg0)(0xA8);
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        func_003DD408(temp_v0 + 0x50, arg0);
        func_003DD408(temp_v0 + 0x68, arg0);
        func_003DD390(temp_v0, arg0);
        func_003DD390(temp_v0 + 0x14, arg0);
        func_003DD390(temp_v0 + 0x28, arg0);
        func_003DD390(temp_v0 + 0x3C, arg0);
        M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x80) = 1;
        var_v0 = temp_v0;
        M2C_FIELD(temp_v0, s32 *, 0x88) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x8C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xA4) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x98) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x9C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x94) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x81) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x82) = 0;
    }
    return var_v0;
}
