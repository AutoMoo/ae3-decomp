#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0015DF6C();                    /* extern */
s32 func_001651E4();                                /* extern */
s32 func_001652A8();                             /* extern */
void *func_0016533C();                           /* extern */
M2C_UNK func_00173304();             /* extern */
s32 func_0017C9E4();                              /* extern */
M2C_UNK func_0017D92C();                         /* extern */
M2C_UNK func_0017F9C8();                         /* extern */
M2C_UNK func_001815B8();                            /* extern */
void *func_00181858();                           /* extern */
M2C_UNK func_0018194C();             /* extern */
M2C_UNK func_00199AE0();                         /* extern */
M2C_UNK func_00199EA4();                         /* extern */
M2C_UNK func_0019A108();                         /* extern */
M2C_UNK func_0019A388();                         /* extern */
M2C_UNK func_0019A4C4();                         /* extern */
M2C_UNK func_001A7134();                         /* extern */
s32 func_001BDE28();                                /* extern */
M2C_UNK func_0020B3B8();                      /* extern */
M2C_UNK func_0020D160();                      /* extern */
M2C_UNK func_0023DD94();               /* extern */
M2C_UNK func_00246F88();              /* extern */
M2C_UNK func_0026AFD8();                         /* extern */
s32 func_00276370();                             /* extern */
M2C_UNK func_00276D7C();        /* extern */
M2C_UNK func_00276DF4();        /* extern */
M2C_UNK func_00276E70();        /* extern */
M2C_UNK func_00276EEC();        /* extern */
M2C_UNK func_002771C4(); /* extern */
M2C_UNK func_002801EC();                    /* extern */
s32 func_0028A31C();                                /* extern */
s32 func_0028A404();           /* extern */
s32 func_0028A508();                        /* extern */
M2C_UNK func_0028A7E8();               /* extern */
M2C_UNK func_00319834();                   /* extern */
M2C_UNK func_0031986C();                      /* extern */
M2C_UNK func_00319968();                      /* extern */
s32 func_003199F8();                     /* extern */
s32 func_0036EDAC();       /* extern */
M2C_UNK func_0036EDE8();                         /* extern */
s32 func_0036F508();         /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
M2C_UNK func_0041A3D8();                        /* extern */
void **func_0041B800();                      /* extern */
s8 *func_0041B8B0();                             /* extern */
s32 func_0042A420();                             /* extern */
M2C_UNK func_0042B320();           /* extern */
M2C_UNK func_0042BDA0(); /* extern */
s32 func_0042EE98();                              /* extern */
M2C_UNK func_004363D8();                    /* extern */
M2C_UNK func_00441F40();                      /* extern */
M2C_UNK func_004A0F80();             /* extern */
M2C_UNK func_004C28F8();              /* extern */
s32 func_004C2A1C();               /* extern */
s32 func_0017C39C();            /* static */
void func_0017CD94();                     /* static */
s32 func_0018B5E8();            /* static */
extern M2C_UNK D_0063D8E0;
extern M2C_UNK D_0063D978;
extern M2C_UNK D_0063D9D8;
extern M2C_UNK D_0063DA10;
extern M2C_UNK D_0063DA38;
extern M2C_UNK D_0063DAA0;
extern M2C_UNK D_0063DAC8;
extern M2C_UNK D_0063DAF0;
extern M2C_UNK D_0063DB18;
extern M2C_UNK D_0063DB30;
extern M2C_UNK D_0063DB70;
extern M2C_UNK D_0063DBA8;
extern M2C_UNK D_0063DC08;
extern M2C_UNK D_0063DC28;
typedef struct {
    u8 reserved[0x18];
    struct { void **object; s32 refs; } first[64];
    s32 firstCount;
    struct { void **object; s32 refs; } second[64];
    s32 secondCount;
} ObjectTable;

extern ObjectTable D_0063DD10;
extern M2C_UNK D_0063F190;
extern M2C_UNK D_0063F1B0;
extern s32 D_0063F1E0;
extern s32 D_0063F1E4;
extern M2C_UNK D_0063F1F0;
extern M2C_UNK D_0063F218;
extern M2C_UNK D_00698E48;
extern M2C_UNK D_006A61C8;
extern M2C_UNK D_006A6220;
extern M2C_UNK D_006A6230;
extern M2C_UNK D_006A6778;
extern M2C_UNK D_006A6A70;
extern M2C_UNK D_006A6A80;
extern M2C_UNK D_006A6AA8;
extern M2C_UNK D_006A7730;
extern M2C_UNK D_006A77F0;
extern M2C_UNK D_006A78F8;
extern M2C_UNK D_006A7950;
extern M2C_UNK D_006AA808;
extern M2C_UNK D_006CF0A0;
extern M2C_UNK D_006CF0D8;
extern M2C_UNK D_006CF0E8;
extern M2C_UNK D_006D0890;
extern M2C_UNK D_006D09B0;
extern s8 D_0072C840;
extern s8 D_0072C890;
extern s8 D_0072C8E0;
extern M2C_UNK *D_0072C920;
extern M2C_UNK *D_0072CAF8;
extern M2C_UNK *D_0072CB10;
extern s8 D_00731FF0;
extern s8 D_00731FF8;
extern M2C_UNK *D_00732000;
extern M2C_UNK *D_00732008;
extern s8 D_007320C8;
extern M2C_UNK *D_007320D0;

void func_0018AC68(void **arg0) {
    s32 i = 0;
    do {
        if (D_0063DD10.second[i].object == arg0) {
            if (--D_0063DD10.second[i].refs == 0) {
                if (arg0 != NULL) {
                    M2C_FIELD(*arg0, void (**)(void **), 4)(arg0);
                }
                D_0063DD10.second[i].object = NULL;
                --D_0063DD10.secondCount;
            }
            return;
        }
    } while (++i < 64);
}
