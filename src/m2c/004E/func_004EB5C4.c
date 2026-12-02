#include "common.h"
#include "m2c_macros.h"

void *func_00101584();                       /* extern */
M2C_UNK func_001015D0();                   /* extern */
M2C_UNK func_0015A63C();                      /* extern */
M2C_UNK func_0015A6C4();                      /* extern */
M2C_UNK func_0020B114();                            /* extern */
M2C_UNK func_0020B628();                            /* extern */
M2C_UNK func_00255498();                         /* extern */
M2C_UNK func_00255838();                            /* extern */
M2C_UNK func_002767F4();                         /* extern */
s32 func_00276B68();                    /* extern */
M2C_UNK func_002773D4();           /* extern */
M2C_UNK func_002B4490();                  /* extern */
M2C_UNK func_003622A8();                /* extern */
M2C_UNK func_0036C308();                            /* extern */
M2C_UNK func_0036EE10();                            /* extern */
s32 func_0037052C();                             /* extern */
M2C_UNK func_00378190();                      /* extern */
s32 func_0037A8AC();                             /* extern */
M2C_UNK func_0038C18C();                      /* extern */
M2C_UNK func_0038D4FC();                  /* extern */
M2C_UNK func_0041A3B0();                  /* extern */
void *func_0041B800();                       /* extern */
void *func_0044E280();                       /* extern */
M2C_UNK func_004D45D8();                         /* extern */
M2C_UNK func_004D52B4();                         /* extern */
M2C_UNK func_004DAE44();                         /* extern */
M2C_UNK func_004DB5F0();                      /* extern */
M2C_UNK func_004DE58C();                      /* extern */
M2C_UNK func_004DE6A4();                      /* extern */
M2C_UNK func_004DE754();                      /* extern */
M2C_UNK func_004E5C20();                      /* extern */
M2C_UNK func_004E5D5C();                      /* extern */
M2C_UNK func_004E5DBC();                      /* extern */
M2C_UNK func_004EB7AC();                            /* extern */
void func_004DDE50();                 /* static */
void func_004E4154();                 /* static */
extern s32 D_00649670;
extern s32 D_00649674;
extern s32 D_00649678;
extern M2C_UNK D_006A31D0;
extern M2C_UNK D_006A32A8;
extern void *D_006A3320;
extern M2C_UNK D_006A3638;
extern M2C_UNK D_006A5AC0;
extern M2C_UNK D_006A5AE8;
extern M2C_UNK D_006A8A68;
extern M2C_UNK D_006AD958;
extern M2C_UNK D_006AD980;
extern M2C_UNK D_006ADA40;
extern M2C_UNK D_006ADA70;
extern M2C_UNK D_006ADAA8;
extern M2C_UNK D_006ADAE0;
extern M2C_UNK D_006ADBB0;
extern M2C_UNK D_006ADC08;
extern M2C_UNK D_006ADC40;
extern M2C_UNK D_006ADC78;
extern M2C_UNK D_006ADC90;
extern M2C_UNK D_006ADCD8;
extern M2C_UNK D_006ADD18;
extern M2C_UNK D_006ADD48;
extern M2C_UNK D_006ADE10;
extern M2C_UNK D_006ADE30;
extern M2C_UNK D_006ADE50;
extern M2C_UNK D_006ADE78;
extern M2C_UNK D_006ADEA0;
extern M2C_UNK D_006ADF90;
extern M2C_UNK D_006AE290;
extern M2C_UNK D_006AE2A8;
extern M2C_UNK D_006AE4A0;
extern M2C_UNK D_006AE4C8;
extern M2C_UNK D_006AE568;
/*
Decompilation failure in function func_004DD010:
Cannot find branch target func_004DD010
*/
/*
Decompilation failure in function func_004EB584:
Cannot find branch target .L004EB570
*/

typedef struct VT { u8 pad[0x10]; void (*f)(void *); } VT;
typedef struct Obj { VT *vt; } Obj;

void func_004EB5C4(void *arg0) {
    Obj *o;

    o = *(Obj **)((u8 *)arg0 + 0x14);
    if (o != NULL) {
        o->vt->f(o);
    }
}
