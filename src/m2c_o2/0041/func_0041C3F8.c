#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00417308 (.L0041731C). */
/* Warning: missing "jr $ra" in last block of func_00419358 (.L00419388). */
/* Warning: missing "jr $ra" in last block of func_00419C08 (.L00419C88). */
/* Warning: missing "jr $ra" in last block of func_0041A5E8 (.L0041A654.1). */
/* Warning: missing "jr $ra" in last block of func_0041ABA0 (.L0041ABFC). */
/* Warning: missing "jr $ra" in last block of func_0041AC08 (.L0041ACAC). */
/* Warning: missing "jr $ra" in last block of func_0041B4E8 (.L0041B5A0). */
/* Warning: missing "jr $ra" in last block of func_0041B5C0 (.L0041B5E0). */
/* Warning: missing "jr $ra" in last block of func_0041B5E8 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041B6A8 (initial). */
/* Warning: missing "jr $ra" in last block of func_0041B894 (.L0041B8A8). */
/* Warning: missing "jr $ra" in last block of func_0041B8CC (.L0041B8E0). */
s32 *func_00101584();                            /* extern */
M2C_UNK func_001015D0();                     /* extern */
M2C_UNK func_00415988();                   /* extern */
M2C_UNK func_00415A68();                   /* extern */
M2C_UNK func_00416660();                /* extern */
M2C_UNK func_00417228();                    /* extern */
M2C_UNK func_00417328();                      /* extern */
s32 func_004173B8();                                /* extern */
M2C_UNK func_00418A58();       /* extern */
M2C_UNK func_0041A690();                            /* extern */
M2C_UNK func_0041A830();                            /* extern */
M2C_UNK func_0041B910();                            /* extern */
s32 func_0041CBF8();                                /* extern */
M2C_UNK func_0041D260();            /* extern */
M2C_UNK func_0041D268();                      /* extern */
s64 func_00421A80();                        /* extern */
s32 func_004244F0();                                /* extern */
s32 *func_00424500();                               /* extern */
s32 func_00424808();                          /* extern */
s32 func_00424810();                          /* extern */
s32 func_00424818();                          /* extern */
M2C_UNK func_00426090();                      /* extern */
M2C_UNK func_00426670();                         /* extern */
M2C_UNK func_00426840();                      /* extern */
s32 func_00428B28();                          /* extern */
M2C_UNK func_00429390();              /* extern */
s8 func_0042A3E0();                              /* extern */
void *func_0042A520();               /* extern */
s32 func_0042B0D8();             /* extern */
M2C_UNK func_0042B16C(); /* extern */
M2C_UNK func_0042B21C();         /* extern */
M2C_UNK func_0042B320();     /* extern */
M2C_UNK func_0042C730();          /* extern */
u32 func_0042CE60();                       /* extern */
s32 func_004359D0();                                /* extern */
s32 func_004365B0();                                /* extern */
s32 func_0043FBA0();                         /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
M2C_UNK func_0049C0A4(); /* extern */
u32 *func_0049C398();                   /* extern */
M2C_UNK func_00622820(); /* extern */
M2C_UNK func_00626D48();          /* extern */
M2C_UNK func_00627128(); /* extern */
M2C_UNK func_00627248();   /* extern */
M2C_UNK func_00627550();                /* extern */
M2C_UNK func_00627718();             /* extern */
s32 func_00627EB0();                /* extern */
M2C_UNK func_00627FC0();             /* extern */
M2C_UNK func_00628090();        /* extern */
void **func_00416E78();      /* static */
s32 *func_00416FE8();                               /* static */
void func_00419390(); /* static */
void func_004193F0(); /* static */
void func_00419498(); /* static */
void func_0041A3B0();                   /* static */
void func_0041A3D8();                            /* static */
s32 func_0041A588();                      /* static */
void func_0041A5E8();                               /* static */
s32 *func_0041A8E8();                               /* static */
s32 *func_0041A990();                               /* static */
u8 *func_0041AD48();           /* static */
void func_0041B4E8();                     /* static */
void func_0041B5C0(M2C_UNK (*arg0)());              /* static */
void func_0041B5E8();                          /* static */
M2C_UNK (*func_0041B600(M2C_UNK (*arg0)()))();      /* static */
void func_0041B6A8(void ***arg0, M2C_UNK *arg1, void (*arg2)(void ***)); /* static */
s32 func_0041B720();                                /* static */
extern s32 *D_0069E620;
extern s32 *D_0069E624;
extern s32 D_0069E628;
extern u32 D_0069E634;
extern void *D_0069E638;
extern s32 D_0069E63C;
extern s32 D_0069E688;
extern s32 D_0069E68C;
extern M2C_UNK (*D_0069E690)();
extern M2C_UNK (*D_0069E694)();
extern s32 D_0069E698;
extern s32 D_0069E6A0;
extern s32 D_0069E6C0;
extern void *D_006A1300;
extern M2C_UNK D_006B7540;
extern void *D_006B7640;
extern M2C_UNK D_006B7680;
extern M2C_UNK D_006B7940;
extern void *D_006B7970;
extern void *D_006B7E38;
extern M2C_UNK D_006B7E50;
extern void *D_006B7E68;
extern M2C_UNK D_006B7E80;
extern M2C_UNK D_006B7EB0;
extern M2C_UNK D_006B7EE0;
extern void *D_006B7F10;
extern void *D_006B7F28;
extern M2C_UNK D_00728B10;
extern M2C_UNK D_00728B30;
extern M2C_UNK D_00728B70;
extern M2C_UNK D_00728C20;
extern M2C_UNK D_00728C50;
extern M2C_UNK D_00728C58;
extern M2C_UNK D_00728C68;
extern M2C_UNK D_00728C88;
extern M2C_UNK D_00728C90;
extern M2C_UNK D_00728CA8;
extern M2C_UNK D_00728CB0;
extern s64 D_007291A0;
extern M2C_UNK D_007291A8;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern s32 D_00759680;
extern s32 D_00759690;
extern M2C_UNK D_007596A0;
extern u64 D_007696A0;
extern s32 D_007696B8;
extern s32 D_007696C0;
extern M2C_UNK D_00772900;
/*
Decompilation failure in function func_00417178:
Found jr instruction at _chunk.s line 360, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_0041AD48:
Found jr instruction at _chunk.s line 2652, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

typedef struct { const void *dst_ptr; s32 part2dst; s32 src_details; const void *base_type; } R;
s32 func_0041C3F8(void *arg0, void *arg1, const void *arg2, R *arg3) {
    if (((s32*)arg0)[1] == ((s32*)arg1)[1]) {
        arg3->dst_ptr = arg2;
        arg3->base_type = (const void *)8;
        arg3->part2dst = 6;
        return 1;
    }
    return 0;
}
