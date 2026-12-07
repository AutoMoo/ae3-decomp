// Pad manager constructor: two scePad2 sockets (ports 0 and 1) with 0x100-byte 64-aligned buffers,
// then a two-entry table built by GCC's array-constructor loop (member array with a non-trivial destructor).
// func_00517C1C is the base-object constructor (C2); the complete-object clone does not inline openPort<>.
#include "common.h"

struct Pad2SocketParam {
    s32 option;
    s32 port;
    s32 slot;
    s32 number;
    s32 reserve;
};

extern "C" void *func_00101674(s32 align, s32 size);
extern "C" void *memset(void *, s32, u32);
extern "C" s32 scePad2CreateSocket(Pad2SocketParam *param, void *buf);

struct PadPort {
    /* 0x00 */ u8 *buf;
    /* 0x04 */ s32 socket;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ u8 stick[4];
    /* 0x12 */ u8 pad12[2];
    /* 0x14 */ u8 unk14;
    /* 0x18 */ s32 unk18;
}; /* 0x1C */

struct PadEntry {
    /* 0x00 */ u8 flag;
    /* 0x04 */ s32 value;
    PadEntry() : flag(0), value(0) {}
    ~PadEntry() {}
};

struct PadBase {
    /* 0x00 */ PadPort port[2];

    template <int i> void openPort() {
        Pad2SocketParam param;
        port[i].unk14 = 0;
        port[i].unk18 = 0;
        port[i].buf = (u8 *)func_00101674(0x40, 0x100);
        memset(port[i].buf, 0, 0x100);
        param.option = 2;
        param.port = i;
        param.slot = 0;
        port[i].socket = scePad2CreateSocket(&param, port[i].buf);
        port[i].unkC = 0;
        port[i].stick[0] = 0x80;
        port[i].stick[1] = 0x80;
        port[i].stick[2] = 0x80;
        port[i].stick[3] = 0x80;
    }

    PadBase() {
        openPort<0>();
        openPort<1>();
    }
};

struct PadManager : PadBase {
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ PadEntry entry[2];

    PadManager();
};

PadManager::PadManager() : unk38(0), unk3C(0) {}

extern "C" void func_00517C1C(PadManager *) __attribute__((alias("_ZN10PadManagerC2Ev")));
