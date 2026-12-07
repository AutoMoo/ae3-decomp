#include "common.h"

extern s32 D_00697D4C;
extern s32 D_00697F3C;
extern s32 D_00697F44;
extern s32 D_00697F5C;
extern s32 D_00697F64;
extern s32 D_00697F6C;
extern s32 D_00649910;
extern char D_00714268[];
extern char D_00714278[];
extern char D_00714288[];
extern char D_00714290[];
extern char D_007142A0[];
extern char D_007142B0[];

s32 func_0035B8C4(s32, char *, s32, s32, s32, s32);
s32 func_00363A68(void);
s32 func_00363AA0(void);
s32 func_00365310(void);
s32 func_003655A8(void);
s32 func_0036545C(void);
s32 func_00365734(void);

void func_00361D20(void) {
    func_0035B8C4(D_00697D4C, D_00714268, D_00697F5C, 0, 0, 0);
    func_0035B8C4(D_00697D4C, D_00714278, D_00697F64, 0, 0, 0);
    func_0035B8C4(D_00697D4C, D_00714288, D_00697F6C, 0, 0, 0);
    func_0035B8C4(D_00697D4C, D_00714290, D_00697F44, 0, 0, 0);
    func_0035B8C4(D_00697D4C, D_007142A0, D_00697F44, 0, 0, 0);
    func_0035B8C4(D_00697D4C, D_007142B0, D_00697F3C, 0, 0, 0);
    if (D_00649910 == 0) {
        func_00363A68();
    } else if (D_00649910 == 1) {
        func_00363AA0();
    }
    func_00365310();
    func_003655A8();
    func_0036545C();
    func_00365734();
}
