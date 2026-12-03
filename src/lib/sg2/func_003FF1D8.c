#include "common.h"
#include "m2c_macros.h"

s32 DIntr();                                        /* extern */
s64 dpdiv(s64, s64);                                /* extern */
M2C_UNK func_003F6250(M2C_UNK, M2C_UNK (*)());      /* extern */
s32 func_003F63C0();                                /* extern */
s32 func_003F8E88(s32, s32);                        /* extern */
M2C_UNK func_003F9118(s32);                         /* extern */
M2C_UNK func_003FBCE8(M2C_UNK, u32, s16, s16);      /* extern */
s32 func_003FBF00(s32);                             /* extern */
M2C_UNK func_003FD9B8(s32);                         /* extern */
M2C_UNK func_003FDAD8(M2C_UNK, s32);                /* extern */
s32 func_004007B8();                                /* extern */
s32 func_00400900(s32);                             /* extern */
s32 func_00400E50(void *);                          /* extern */
M2C_UNK func_00401348();                            /* extern */
s32 func_00402028();                                /* extern */
s32 func_00402AB0(s32);                             /* extern */
M2C_UNK func_00403BF0(void *, M2C_UNK);             /* extern */
s32 func_00423B08(f32);                             /* extern */
s64 func_00423DC8(s64, s64);                        /* extern */
u64 func_00423E88(u64, s64);                        /* extern */
M2C_UNK func_0043FBF0();                            /* extern */
s64 litodp(s32);                                    /* extern */
M2C_UNK sprintf(s8 *, M2C_UNK *, s32);              /* extern */
M2C_UNK strcat(s8 *, s8 *);                         /* extern */
M2C_UNK func_003FFC70();                            /* static */
s32 func_004007C8(u32 arg0);                        /* static */
void func_004007D8();                               /* static */
s32 func_00400848(s32 arg0);                        /* static */
u32 func_00400890(s32 arg0);                        /* static */
s32 *func_00400920();                               /* static */
extern M2C_UNK D_0069DD60;
extern f32 D_0072C4EC;
extern f32 D_0072C4F0;
extern M2C_UNK D_0072C518;
extern s8 D_0072C550;
extern s32 D_0072C554;
extern s64 D_0072C558;
extern s32 D_0072C648;
extern s32 D_0072C64C;
extern s32 D_0072C650;
extern s32 D_0072C654;
extern s32 D_0072C658;
extern s32 D_0072C65C;
extern s32 D_0072C660;
extern s32 D_0072C664;
extern s32 D_0072C668;
extern s32 D_0072C66C;
extern s32 D_0072C670;
extern s32 D_0072C674;
extern s32 D_0072C678;
extern s32 D_0072C67C;
extern s32 D_0072C680;
extern s32 D_0072C684;
extern M2C_UNK D_0074B700;
extern M2C_UNK D_0074E280;
extern s32 D_0074E350;
extern M2C_UNK D_0074E440;
/*
Decompilation failure in function func_003FFC70:
Label .L003FFFE4 refers to a delay slot; this is currently not supported.
Please modify the assembly to work around it (e.g. copy the instruction
to all jump sources and move the label, or add a nop to the delay slot).
*/
/*
Decompilation failure in function func_00400530:
Found jr instruction at _chunk_414.s line 2032, but the corresponding jump table is not provided.
Please include it in the input .s file(s), or in an additional file.
*/

void func_003FF1D8(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 *temp_s1;

    temp_s1 = func_00400920();
    if (func_00400900(arg0) != 0) {
        M2C_FIELD(temp_s1, f32 *, 0xCC) = fparg0;
        M2C_FIELD(temp_s1, f32 *, 0xC8) = fparg1;
        M2C_FIELD(temp_s1, s32 *, 0) |= 0x10;
    }
}
