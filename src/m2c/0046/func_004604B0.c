#include "common.h"
#include "m2c_macros.h"

void func_00103CE8(void *);
void func_0010CE28(void *);
void func_0010D608(void *);
void func_0023F9A0(void *);
void func_0041A3B0(void *);
extern M2C_UNK D_006A42C0;

void func_004604B0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006A42C0;
    func_0010D608((u8 *)arg0 + 0x590);
    func_0010D608((u8 *)arg0 + 0x510);
    func_0010CE28((u8 *)arg0 + 0x430);
    func_0010CE28((u8 *)arg0 + 0x350);
    func_0010CE28((u8 *)arg0 + 0x270);
    func_0010CE28((u8 *)arg0 + 0x190);
    func_0023F9A0((u8 *)arg0 + 0x14C);
    func_00103CE8(arg0);
    func_0041A3B0(arg0);
}
