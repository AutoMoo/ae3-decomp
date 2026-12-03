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
M2C_UNK free(s32);                                  /* extern */
M2C_UNK func_00415450();                         /* extern */
M2C_UNK func_004154B0();                  /* extern */
M2C_UNK func_004157B8();                     /* extern */
M2C_UNK func_00416420();                   /* extern */
M2C_UNK func_004165C0();                      /* extern */
M2C_UNK func_00416640();     /* extern */
s32 func_00416B40();                             /* extern */
M2C_UNK func_00416C90();                    /* extern */
M2C_UNK func_00417228();                  /* extern */
void **func_00417998();                    /* extern */
s32 func_004179C0();      /* extern */
M2C_UNK func_00419E08();    /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK func_0041A3D8();                         /* extern */
M2C_UNK func_0041A588();                         /* extern */
M2C_UNK func_0041A5E8();                            /* extern */
s32 func_0041A668();                                /* extern */
M2C_UNK func_0041B720();                            /* extern */
s32 func_0041B800();                         /* extern */
s32 func_0041B8B0();                             /* extern */
M2C_UNK func_0041C880();                 /* extern */
M2C_UNK func_0041C8D8();                  /* extern */
M2C_UNK func_0041CAC8();        /* extern */
s32 func_0041CBF8();                      /* extern */
s32 func_0041CCA0();  /* extern */
M2C_UNK func_0041CCD0();           /* extern */
s32 func_0041CD00();                             /* extern */
M2C_UNK func_0041D268();                      /* extern */
s64 func_0041D278();             /* extern */
M2C_UNK func_00426670();                         /* extern */
s32 func_00428C48();                          /* extern */
M2C_UNK *func_0042A520();         /* extern */
s32 func_0044E280();                             /* extern */
M2C_UNK func_004CDD48(); /* extern */
M2C_UNK func_0050A4B4();            /* extern */
M2C_UNK func_0061EEE8();       /* extern */
u32 func_006223B0();                                /* extern */
s32 func_00622660();                       /* extern */
M2C_UNK func_006234D0(); /* extern */
M2C_UNK func_00625370(); /* extern */
M2C_UNK func_00625C70();                 /* extern */
M2C_UNK func_00625D88();                 /* extern */
M2C_UNK func_00625E90();                      /* extern */
M2C_UNK func_00626348();                     /* extern */
M2C_UNK func_00626D48();           /* extern */
M2C_UNK func_00626EF0();                     /* extern */
M2C_UNK func_00626FB0();                      /* extern */
M2C_UNK func_006271F8();                      /* extern */
M2C_UNK func_00627428();                 /* extern */
M2C_UNK func_00627688();         /* extern */
M2C_UNK func_00627718();              /* extern */
s32 malloc(s32);                                    /* extern */
M2C_UNK memcpy(u8 *, s32, void **, s32);            /* extern */
M2C_UNK memmove(s32, s32, s32);                     /* extern */
M2C_UNK memset(s32 *, s8, void **, s64, s64, s64, s64); /* extern */
s32 sprintf(s32, M2C_UNK *, s32, s32);              /* extern */
s8 strlen(s8 *);                                    /* extern */
void func_00622CA0(); /* static */
s32 func_00622FE0(); /* static */
void func_00623300();  /* static */
s32 func_00623330();   /* static */
void func_00623360();  /* static */
s8 func_00623398();                       /* static */
u8 func_006238C8();                       /* static */
s32 func_00623918();                      /* static */
u8 func_00623990();              /* static */
void *func_00624AB0();                    /* static */
void func_00624B90();                     /* static */
void func_00624C10();                     /* static */
void func_00624C78();                     /* static */
void func_00624CF0();                     /* static */
s8 func_00625268();              /* static */
void func_00626540();        /* static */
extern u32 D_0069E630;
extern M2C_UNK D_0069E63C;
extern M2C_UNK D_006B77A0;
extern M2C_UNK D_006B7858;
extern M2C_UNK D_006B78E8;
extern M2C_UNK D_006B78F8;
extern M2C_UNK D_006B7970;
extern M2C_UNK D_006B7BE0;
extern M2C_UNK D_006B7C18;
extern M2C_UNK D_006B7C5C;
extern M2C_UNK D_006B7C80;
extern M2C_UNK D_006B7CCC;
extern M2C_UNK D_006B7CF4;
extern M2C_UNK D_006B7D18;
extern M2C_UNK D_006B7D28;
extern M2C_UNK D_00728EB0;
extern u32 D_0072BFB0;
extern u8 D_0072BFB4;
extern M2C_UNK D_00772900;


void func_00623730(void *arg0, s64 arg1)
{
  s32 temp_t5;
  int new_var;
  s32 temp_t7;
  s32 var_s1;
  s64 var_s2;
  void *temp_a1;
  void *temp_a1_2;
  void *temp_t6;
  void *var_s0;
  var_s0 = arg0;
  var_s2 = arg1;
  temp_t7 = *((s32 *) (((s8 *) arg0) + 0x2C));
  new_var = 0x10;
  var_s1 = (temp_t7 & new_var) != 0;
  if (!(temp_t7 & 8))
  {
    goto block_2;
  }
  temp_a1 = *((void **) (((s8 *) arg0) + 4));
  func_006234D0(arg0, temp_a1, temp_a1, temp_a1 + ((s32) arg1));
  block_2:
  if (var_s1 == 0)
  {
    goto block_7;
  }

  temp_t6 = *((void **) (((s8 *) var_s0) + 4));
  temp_t5 = *((s32 *) (((s8 *) var_s0) + 0x2C));
  temp_a1_2 = temp_t6 + ((s32) var_s2);
  *((void **) (((s8 *) var_s0) + 0x24)) = temp_t6;
  *((void **) (((s8 *) var_s0) + 0x20)) = temp_t6;
  *((void **) (((s8 *) var_s0) + 0x28)) = temp_a1_2;
  if (temp_t5 & new_var)
  {
    goto block_7;
  }
  if (temp_t6 == 0)
  {
    goto block_7;
  }
  if (temp_a1_2 == 0)
  {
    goto block_7;
  }
  *((s32 *) (((s8 *) var_s0) + 0x2C)) = (s32) (temp_t5 | 0x10);
  block_7:
  return;

}
