#include "common.h"
#include "m2c_macros.h"

u32 *func_00101584();                    /* extern */
M2C_UNK func_001015D0();                   /* extern */
M2C_UNK func_001E2194();              /* extern */
M2C_UNK func_001E262C();                  /* extern */
M2C_UNK func_001E3FD4();                 /* extern */
M2C_UNK func_001EE420();                            /* extern */
s32 func_001EEE34();                                /* extern */
M2C_UNK func_001EF33C();                  /* extern */
M2C_UNK func_001EFDB4();                /* extern */
M2C_UNK func_001F0268();                         /* extern */
M2C_UNK func_001F064C();                  /* extern */
M2C_UNK func_0024D358();                      /* extern */
M2C_UNK func_0036EDE8();                         /* extern */
s32 func_003704E8();                             /* extern */
s32 func_0037052C();                             /* extern */
M2C_UNK func_00415828();                   /* extern */
M2C_UNK func_00415988();                   /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
void *func_0041B800();                       /* extern */
M2C_UNK func_0042B16C();         /* extern */
M2C_UNK func_0042B21C();               /* extern */
s32 func_0042CE60();                             /* extern */
u32 *func_0044E280();                            /* extern */
u32 *func_0044E420();                 /* extern */
M2C_UNK func_0049C148();                      /* extern */
M2C_UNK func_0049C150();                      /* extern */
M2C_UNK func_0049C1E4();               /* extern */
M2C_UNK func_0049C26C();                /* extern */
M2C_UNK func_004A0410();                      /* extern */
M2C_UNK func_004C99FC();                /* extern */
M2C_UNK func_004C9B58();                /* extern */
M2C_UNK func_004C9CB4();                /* extern */
M2C_UNK func_004C9E10();        /* extern */
M2C_UNK func_004C9E54(); /* extern */
M2C_UNK func_004CA020();                /* extern */
M2C_UNK func_004CA1C0();        /* extern */
M2C_UNK func_004CA240();  /* extern */
M2C_UNK func_004CC070();                       /* extern */
M2C_UNK func_004CC1DC();             /* extern */
M2C_UNK func_004CC474();                      /* extern */
M2C_UNK func_004CC674();             /* extern */
M2C_UNK func_004CC694();                            /* extern */
M2C_UNK func_004CD364();             /* extern */
M2C_UNK func_004CDD48(); /* extern */
M2C_UNK func_004CDFC0();                    /* extern */
M2C_UNK func_004CDFE0();          /* extern */
M2C_UNK func_004CE084();                  /* extern */
M2C_UNK func_004CE0BC();                       /* extern */
u32 *func_004CE2C4();                   /* extern */
M2C_UNK func_004CE3C0();             /* extern */
M2C_UNK func_004CEB44();                      /* extern */
M2C_UNK func_004CED4C();             /* extern */
M2C_UNK func_004CF5F0();          /* extern */
M2C_UNK func_004CFE58();            /* extern */
M2C_UNK func_004D0154();                   /* extern */
M2C_UNK func_00626C68();                      /* extern */
M2C_UNK func_00626C70();                   /* extern */
M2C_UNK func_00626D48();           /* extern */
M2C_UNK func_00626D78();      /* extern */
M2C_UNK func_00626FB0();                /* extern */
M2C_UNK func_006271F8();                      /* extern */
M2C_UNK func_00627428();                /* extern */
M2C_UNK func_00627550();            /* extern */
s32 func_00627E60();             /* extern */
u32 *func_00627F00();                     /* extern */
M2C_UNK func_00627FC0();           /* extern */
s32 func_004CBF4C(); /* static */
void func_004CC1FC();                     /* static */
void func_004CC21C();                     /* static */
s32 func_004CC26C();    /* static */
void func_004CC3E4();           /* static */
void func_004CC614();           /* static */
u32 **func_004CCCB0(); /* static */
u32 **func_004CCDEC(); /* static */
void func_004CD2A4();           /* static */
void **func_004CDAAC(); /* static */
u32 **func_004CDB4C(); /* static */
u32 **func_004CDC58(); /* static */
void **func_004CDD80(); /* static */
void func_004CE128();                     /* static */
void func_004CE258();           /* static */
u32 **func_004CE828(); /* static */
u32 **func_004CE93C(); /* static */
void func_004CEB5C();                     /* static */
void func_004CEB7C();                     /* static */
void func_004CEC98();           /* static */
u32 *func_004CECF8();               /* static */
void func_004CF6C8();                 /* static */
void func_004CFE08();      /* static */
void func_004D0130();   /* static */
void func_004D0194();                     /* static */
void func_004D01C8();                     /* static */
void func_004D021C();             /* static */
extern M2C_UNK D_006AD618;
extern M2C_UNK D_006AD648;
extern M2C_UNK D_006AD668;
extern M2C_UNK D_006AD748;
extern M2C_UNK D_006AD780;
extern M2C_UNK D_006AD7F0;
extern M2C_UNK D_006AD860;
extern M2C_UNK D_006DB8E8;
extern M2C_UNK D_006DC0E8;
extern M2C_UNK D_006DC108;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern M2C_UNK D_00772900;
/*
Decompilation failure in function func_004CC5A4:
Cannot find branch target .L004CC590
*/
/*
Decompilation failure in function func_004CE074:
Cannot find branch target .L004CE060
*/

void func_004CD238(s32 arg0, s32 *arg1) {
    u8 *v;
    s32 *p;

    v = (u8 *)func_00101584(0x24U);
    if (v == NULL) {
        v = (u8 *)func_0044E280(0x24U);
    }
    p = (s32 *)(v + 0x10);
    if (p != NULL) {
        M2C_FIELD(v, s32 *, 0x10) = arg1[0];
        M2C_FIELD(v, s32 *, 0x14) = arg1[1];
        M2C_FIELD(v, s32 *, 0x18) = arg1[2];
        M2C_FIELD(v, s32 *, 0x1C) = arg1[3];
        M2C_FIELD(v, s32 *, 0x20) = arg1[4];
    }
}
