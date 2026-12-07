#include "common.h"

extern s32 func_003CAC98();
extern s32 func_003CAEE8();
extern s32 func_003CAF08();
extern s32 func_003CB098();
extern s32 func_003CB180();
extern s32 func_003CB300();
extern s32 func_003CB4B8();
extern s32 func_003CB680();
extern s32 func_003CB880();
extern s32 func_003CBA30();
extern s32 func_003CBBE0();
extern s32 func_003CBD60();
extern s32 func_003CBEF8();
extern s32 func_003CBFD0();
extern s32 func_003CEB58(void *p);
extern s32 func_003C7080(s32, void *);

typedef struct {
    s32 (*f[14])();
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} SdPr2Driver;

extern SdPr2Driver D_00746D28;
extern s32 D_00746D70[];

s32 func_003CC100(void)
{
    D_00746D28.f[0] = func_003CAC98;
    D_00746D28.f[1] = func_003CAEE8;
    D_00746D28.f[2] = func_003CAF08;
    D_00746D28.f[3] = func_003CB098;
    D_00746D28.f[4] = func_003CB180;
    D_00746D28.f[5] = func_003CB300;
    D_00746D28.f[6] = func_003CB4B8;
    D_00746D28.f[7] = func_003CB680;
    D_00746D28.f[8] = func_003CB880;
    D_00746D28.f[9] = func_003CBA30;
    D_00746D28.f[10] = func_003CBBE0;
    D_00746D28.f[11] = func_003CBD60;
    D_00746D28.f[12] = func_003CBEF8;
    D_00746D28.f[13] = func_003CBFD0;
    D_00746D28.unk38 = 0;
    D_00746D28.unk3C = 0;
    D_00746D28.unk40 = 0;
    if (func_003CEB58(D_00746D70) == -1)
        return func_003CEB58(D_00746D70);
    return func_003C7080(0, &D_00746D28);
}
