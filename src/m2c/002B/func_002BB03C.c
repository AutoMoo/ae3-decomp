#include "common.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} State_002BB03C;

extern State_002BB03C D_007406A8;
extern s32 func_002BA218(State_002BB03C *s);
extern s32 func_002BA3AC(State_002BB03C *s);
extern s32 func_002BA584(State_002BB03C *s);
extern void func_002BABE0(State_002BB03C *s);

void func_002BB03C(s32 a, s32 c) {
    D_007406A8.a = a;
    D_007406A8.c = c;
    func_002BA218(&D_007406A8);
    func_002BA3AC(&D_007406A8);
    func_002BA584(&D_007406A8);
    func_002BABE0(&D_007406A8);
}
