#include "common.h"
#include "m2c_macros.h"

/* Warning: missing "jr $ra" in last block of func_00623F8C (.L00623FB4). */
/* Warning: missing "jr $ra" in last block of func_00624A78 (initial). */
/* Warning: missing "jr $ra" in last block of func_00624BD8 (.L00624BF4). */
/* Warning: missing "jr $ra" in last block of func_00624CB8 (.L00624CD4). */
/* Warning: missing "jr $ra" in last block of func_00625FBC (initial). */
/* Warning: missing "jr $ra" in last block of func_006263D4 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626484 (initial). */
/* Warning: missing "jr $ra" in last block of func_00626528 (initial). */
/* Warning: missing "jr $ra" in last block of func_006267F8 (._m2c_.L00626894before). */
/* Warning: missing "jr $ra" in last block of func_00626C34 (initial). */
/* Warning: missing "jr $ra" in last block of func_0062702C (initial). */
/* Warning: missing "jr $ra" in last block of func_006270C8 (initial). */
/* Warning: missing "jr $ra" in last block of func_006274EC (initial). */
/* Warning: missing "jr $ra" in last block of func_006277C8 (initial). */
M2C_UNK func_00415450(s32);                         /* extern */
M2C_UNK func_004154B0(M2C_UNK **);                  /* extern */
M2C_UNK func_00415988(M2C_UNK *);                   /* extern */
M2C_UNK func_004159F8(M2C_UNK *);                   /* extern */
M2C_UNK func_00416420(void *);                      /* extern */
M2C_UNK func_004165C0(void *, void *);              /* extern */
M2C_UNK func_00416640(void *, void *);              /* extern */
M2C_UNK func_00417228();                            /* extern */
M2C_UNK func_0041A3B0(M2C_UNK **);                  /* extern */
M2C_UNK func_0041A3D8(s32);                         /* extern */
M2C_UNK func_0041A588(s32);                         /* extern */
M2C_UNK func_0041A5E8();                            /* extern */
s32 func_0041A668();                                /* extern */
M2C_UNK func_0041B720();                            /* extern */
s32 func_0041B800(M2C_UNK);                         /* extern */
s32 func_0041B8B0(s32);                             /* extern */
M2C_UNK func_0041C880(s32, void *);                 /* extern */
M2C_UNK func_0041C8D8(M2C_UNK **);                  /* extern */
M2C_UNK func_0041CAC8(M2C_UNK **, s32, s32);        /* extern */
s32 func_0041CBF8(M2C_UNK **);                      /* extern */
s64 func_0041CC60(s32, u32, s32);                   /* extern */
s32 func_0041CC80(s32, void *, s32);                /* extern */
M2C_UNK func_0041CCA0(s32, s64, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0041CD00(s32);                             /* extern */
M2C_UNK func_00426670(s64);                         /* extern */
u8 **func_0049C0A4(u8 **, u8 *, u8 *, u32);         /* extern */
M2C_UNK func_004CDAAC(u8 **, s32, s32, u32);        /* extern */
M2C_UNK func_004CDD80(u8 **, u8 *, u8 *, u8 *);     /* extern */
s32 *func_004CDE24(s32, s32, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK func_00509B70(u8 **, s32, s32, u8 *);       /* extern */
M2C_UNK func_0050A4B4(u32, s32, void *);            /* extern */
void **func_006223C8(void *);                       /* extern */
M2C_UNK func_00622C80(void *, s8, s32, s32);        /* extern */
M2C_UNK func_006234D0(void *, void *, void *);      /* extern */
M2C_UNK func_00623638(void *, s64, s32);            /* extern */
s64 func_00623698(void *);                          /* extern */
M2C_UNK func_006236D0(void *);                      /* extern */
s32 func_006237D0(void *);                          /* extern */
M2C_UNK func_006239F8();                            /* extern */
M2C_UNK func_00624C10(void *);                      /* extern */
M2C_UNK func_00625C70(void *, s32);                 /* extern */
s8 func_00625D28(void *, M2C_UNK);                  /* extern */
M2C_UNK func_00625D88(void *, M2C_UNK **);          /* extern */
u8 *func_00626C78(u8 **);                           /* extern */
s32 func_00626CB0(u8 **, u32);                      /* extern */
s32 func_00626D00(u8 **, u32, u32);                 /* extern */
M2C_UNK func_00626D40(M2C_UNK *, s32 **);           /* extern */
M2C_UNK func_00626D48(s32, s64 *);                  /* extern */
M2C_UNK func_00626F38(void *, s32 *, M2C_UNK *);    /* extern */
M2C_UNK func_006271F8(void *);                      /* extern */
u32 *func_00627F00(u32, M2C_UNK *);                 /* extern */
M2C_UNK func_00627FC0(u8 *, M2C_UNK *);             /* extern */
s32 *func_00627FE0(s32 *, M2C_UNK *, s32);          /* extern */
s32 *func_00628158(s32, s32, M2C_UNK *, M2C_UNK);   /* extern */
s32 memchr(void *, s8, s32);                        /* extern */
s32 memcmp(void *, s32, u32);                       /* extern */
M2C_UNK memcpy(u8 *, u8 *, u32, s32);               /* extern */
M2C_UNK memmove(u8 *, u8 *, u32);                   /* extern */
M2C_UNK memset(s32 *, s8, u32, s64, s64, s64, s64); /* extern */
s32 strlen(s32);                                    /* extern */
void *func_00624AB0(void *arg0);                    /* static */
void func_00624C78(void *arg0);                     /* static */
void func_00624CF0(void *arg0);                     /* static */
s8 func_00625268(void *arg0, s8 arg1);              /* static */
void func_00625370(u32 arg0, void *arg1, s32 *arg2, s32 *arg3, s8); /* static */
void func_00626540(void *arg0, void **arg1);        /* static */
void func_00626FB0(void *arg0, s32 **arg1);         /* static */
void func_00627428(s32 **arg0, u32 arg1);           /* static */
void func_00627688(u8 **arg0, u32 arg1, s8 arg2);   /* static */
s32 **func_00627718(s32 **arg0, s32 **arg1);        /* static */
u8 **func_00627A78(u8 **arg0, u8 *arg1, u8 *arg2, u32 arg3); /* static */
s32 *func_00627B28(u32 arg0, s8 arg1, M2C_UNK *arg2); /* static */
extern M2C_UNK D_006B7970;
extern M2C_UNK D_006B7BE0;
extern M2C_UNK D_006B7C18;
extern M2C_UNK D_006B7C5C;
extern M2C_UNK D_006B7C80;
extern M2C_UNK D_006B7CCC;
extern M2C_UNK D_006B7CF4;
extern M2C_UNK D_006B7D18;
extern M2C_UNK D_006B7D28;
extern M2C_UNK D_00729020;
extern M2C_UNK D_00729038;
extern M2C_UNK D_00729050;
extern M2C_UNK D_00729080;
extern M2C_UNK D_00729098;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern M2C_UNK D_00772900;


void func_00624B90(void *arg0)
{
  s32 temp_a0;
  if ((*((s32 *) (((s8 *) arg0) + 4))) == 0)
  {
    temp_a0 = *((s32 *) (((s8 *) arg0) + 0xC));
    if (temp_a0 != 0)
    {
      if (arg0)
      {
        *((s32 *) (((s8 *) arg0) + 8)) = temp_a0;
        *((s32 *) (((s8 *) arg0) + 4)) = func_0041B8B0(temp_a0);
        *((s8 *) (((s8 *) arg0) + 0x84)) = 1;
      }
      else
      {
        *((s32 *) (((s8 *) arg0) + 8)) = temp_a0;
        *((s32 *) (((s8 *) arg0) + 4)) = func_0041B8B0(temp_a0);
        *((s8 *) (((s8 *) arg0) + 0x84)) = 1;
      }
    }
  }
}
