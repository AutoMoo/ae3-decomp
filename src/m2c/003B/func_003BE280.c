#include "common.h"
#include "m2c_macros.h"

M2C_UNK AdjustTime();                               /* extern */
s32 DIntr();                                        /* extern */
M2C_UNK Sg2ExStAdpcmOpenFake(void *);               /* extern */
M2C_UNK XML_ParserCreate_MM(M2C_UNK, void *, s8);   /* extern */
s8 XmlUtf8Encode(s32, u8 *);                        /* extern */
M2C_UNK ____SetVolCommon(s64, s32);                 /* extern */
M2C_UNK _tr_stored_block(void *, s32, s32, s32);    /* extern */
M2C_UNK adddate(void *, void *);                    /* extern */
M2C_UNK bi_windup(void *);                          /* extern */
s32 build_bl_tree(void *);                          /* extern */
M2C_UNK build_tree(void *, void *);                 /* extern */
M2C_UNK compress_block(void *, M2C_UNK *, M2C_UNK *); /* extern */
s32 deflate(M2C_UNK);                               /* extern */
s32 externalEntityContentProcessor(void *, s32, s32, s32 *); /* extern */
M2C_UNK fflush(s32);                                /* extern */
M2C_UNK func_003BD2E0(void *, s32);                 /* extern */
M2C_UNK func_003BD338(f32 *, f32 *, f32, f32);      /* extern */
M2C_UNK func_003BD398(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK func_003BD3B0(f32 *, f32 *, f32 *, f32, f32, f32, s32); /* extern */
M2C_UNK func_003BD450(f32 *, f32 *, f32 *);         /* extern */
f32 func_003BD470(f32 *, f32 *);                    /* extern */
M2C_UNK func_003BD498(f32 *, f32 *);                /* extern */
M2C_UNK func_003BE148(f32);                         /* extern */
M2C_UNK func_003BE160(s32, s32, f32);               /* extern */
M2C_UNK func_003BE178(s32, s32, f32);               /* extern */
M2C_UNK func_003BFBF8(s32 (*)(void *));             /* extern */
f32 func_003C0B38(M2C_UNK);                         /* extern */
f32 func_003C1030(s32, s32, void *, s32);           /* extern */
f32 func_003C17B0(s32, s32, void *, s32);           /* extern */
s32 func_003C1E70(void *);                          /* extern */
s32 func_003C2050(void *);                          /* extern */
M2C_UNK func_003C2648(void *, s32, void *, s32);    /* extern */
s32 func_003C28D8();                                /* extern */
M2C_UNK func_003C2AA8(f32 *, f32 *, f32 *);         /* extern */
s32 func_003C3008();                                /* extern */
M2C_UNK func_003C3E00(f32 *, s32, f32 *);           /* extern */
M2C_UNK func_003C3EC8(void *, f32, f32, f32);       /* extern */
M2C_UNK func_003C46C0(f32 *, f32 *, s32, M2C_UNK);  /* extern */
u8 func_003C4DE0(u8);                               /* extern */
M2C_UNK func_003D6700(void *, s32);                 /* extern */
s8 func_003E4190(void *, s32, s32);                 /* extern */
M2C_UNK func_003FDCA0(M2C_UNK, s32);                /* extern */
s32 func_00400890(s32);                             /* extern */
s32 func_00400B58(s32);                             /* extern */
s32 func_00402888(s64, s32);                        /* extern */
void *func_00403410();                              /* extern */
M2C_UNK func_004326F8(void *, s32, s64 *);          /* extern */
M2C_UNK func_00435920();                            /* extern */
M2C_UNK func_00435B20(s32);                         /* extern */
M2C_UNK func_004387C8(M2C_UNK *, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
s32 getEncodingIndex(void *);                       /* extern */
M2C_UNK hashTableClear(void *);                     /* extern */
M2C_UNK hashTableIterInit(void *, void *);          /* extern */
void *hashTableIterNext(void *);                    /* extern */
M2C_UNK init_block(void *);                         /* extern */
s32 isSpace(s8);                                    /* extern */
void *luaA_index();                                 /* extern */
void *luaA_indexAcceptable();                       /* extern */
s32 luaH_next(void *, s32, s32);                    /* extern */
M2C_UNK luaU_dump(s32, s32, s32);                   /* extern */
M2C_UNK memcpy(s32, s32, s32);                      /* extern */
M2C_UNK memmove(s32, s32, s32);                     /* extern */
M2C_UNK parserInit(void *, s32);                    /* extern */
M2C_UNK poolClear(void *);                          /* extern */
M2C_UNK printf(void *);                             /* extern */
s32 processXmlDecl(void *, M2C_UNK, s32, s32);      /* extern */
M2C_UNK reportDefault(s32, s32, s32);               /* extern */
M2C_UNK send_all_trees(void *, s32, s32, s32);      /* extern */
s32 setContext(void *, M2C_UNK *);                  /* extern */
M2C_UNK set_data_type(void *);                      /* extern */
s32 streqci(void *, M2C_UNK *);                     /* extern */
u8 unicode_byte_type(s8, s8);                       /* extern */
s32 func_003C1F08(void *);                          /* static */
s32 func_003C3588(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3); /* static */
s32 func_003C36C8(s32, s32, s32, s32);              /* static */
void func_003DC730(void *arg0, void *arg1);         /* static */
M2C_UNK func_003F7850(void *, M2C_UNK, s32, s32);   /* static */
extern s32 D_0069A510;
extern s32 D_0069A514;
extern s32 D_0069A520;
extern s32 D_0069A534;
extern s32 D_0069A560;
extern s32 D_0069A564;
extern M2C_UNK D_0069DD40;
extern void *D_006A1300;
extern f32 D_00721750;
extern f32 D_00721760;
extern f32 D_0072176C;
extern f32 D_00721790;
extern f32 D_00721794;
extern f32 D_007217C4;
extern f32 D_007217C8;
extern f32 D_007217D8;
extern f32 D_007217DC;
extern f32 D_007217E0;
extern f32 D_007217F8;
extern f32 D_007217FC;
extern f32 D_00721808;
extern f32 D_0072180C;
extern f32 D_00721810;
extern f32 *D_00721818;
extern f32 D_00721824;
extern M2C_UNK D_00721850;
extern M2C_UNK D_007220D8;
extern M2C_UNK D_00722EE0;
extern M2C_UNK D_00723360;
extern M2C_UNK D_007238D8;
extern M2C_UNK D_007244A0;
extern M2C_UNK D_007249A0;
extern M2C_UNK D_00724AA0;
extern M2C_UNK D_00725CE8;
extern M2C_UNK D_00727460;
extern M2C_UNK D_0072C198;
extern f32 D_0072C474;
extern s32 D_0072C604;
extern s32 D_0072C608;
extern M2C_UNK (*D_00745F80)(s32);
extern s32 D_00745F94;
extern M2C_UNK D_00746E40;
extern M2C_UNK D_00746EC0;
extern M2C_UNK D_00746EF0;
extern M2C_UNK func_003F61B0;
/*
Decompilation failure in function func_003DFAE8:
Found jr instruction at _chunk_524.s line 4378, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003E0E08:
Found jr instruction at _chunk_524.s line 4614, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003E7278:
Found jr instruction at _chunk_524.s line 6486, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/
/*
Decompilation failure in function func_003F7850:
Cannot find branch target func_003F7850
*/

void func_003BE280(s32 arg0, s32 arg1, void *arg2) {
    func_003BE148(M2C_FIELD(arg2, f32 *, 0));
    func_003BE178(arg0, arg0, M2C_FIELD(arg2, f32 *, 8));
    func_003BE160(arg0, arg0, M2C_FIELD(arg2, f32 *, 4));
}
