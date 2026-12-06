#include "common.h"
extern "C" {

typedef struct { s32 w[4]; } Obj16;
typedef struct { s32 a; s32 i; s32 pad[2]; } List;
typedef struct { char *name; s32 pad; s32 a8; s32 aC; } Entry;
typedef struct { s128 a; s128 b; } Blk32;
typedef struct { Blk32 *blk; char *name; } Slot;
typedef struct { Slot *slots; s32 count; } SeqTab;
typedef struct { u8 pad[0x1328]; SeqTab tab[42]; } SysData;

extern s32 func_00252E1C(void);
extern s32 func_00252C18(s32);
extern s32 func_00252B3C(s32, void *, s32, s32);
extern void func_0026DD4C(Obj16 *, s32);
extern s32 func_0026D030(List *);
extern void func_0026DF38(Obj16 *, void *, List *);
extern s32 func_0026D120(List *);
extern Entry *func_0026D214(List *, s32);
extern s32 func_0026D0D0(List *);
extern s32 func_0026DDC8(Obj16 *);
extern s32 strcmp(const char *, const char *);
extern s32 strlen(const char *);
extern char *strcpy(char *, const char *);
extern void *func_0041B800(s32);
extern void func_0041A3B0(void *);
extern s32 func_001BE558(void *, s32, s32);
extern s32 func_001BE3F0(void *);
extern u8 *func_001BE408(void *, s32);
extern s32 func_001BE854(void *);
extern void *func_0036EDAC(s32 size, const char *file, const char *func);
extern char D_006D07F8[];
extern char D_006D0818[];
extern char D_006D0820[];
extern char D_006D07C8[];
extern char *D_0063DC60[];
extern SysData D_0063DD10;

}
static inline bool done(const List &l, s32 n) { return l.i >= n; }
extern "C" void _ZN5enemy6System16loadAnimSequenceEv(void)
{
    void *seq[42];
    Obj16 a;
    List list;
    s32 r;
    s32 i;
    s32 i2;
    s32 j;
    s32 n;
    s32 total;
    s32 size;
    u8 *buf;
    Slot *slot;
    Blk32 *blk;
    char *str;

    size = 0;
    total = 0;
    r = func_00252E1C();
    func_0026DD4C(&a, func_00252B3C(r, D_006D07F8, func_00252C18(r), 0));
    for (i = 0; i < 42; i++) {
        seq[i] = 0;
        func_0026D030(&list);
        list.i = 0;
        func_0026DF38(&a, D_006D0818, &list);
        for (; !done(list, func_0026D120(&list)); list.i++) {
            Entry *e = func_0026D214(&list, list.i);
            if (strcmp(e->name, D_0063DC60[i]) == 0) {
                void *p = func_0041B800(4);
                Entry *e1 = func_0026D214(&list, list.i);
                Entry *e2 = func_0026D214(&list, list.i);
                func_001BE558(p, e1->a8, e2->aC);
                seq[i] = p;
                break;
            }
        }
        func_0026D0D0(&list);
        n = func_001BE3F0(seq[i]);
        total += n;
        size += n << 5;
        {
            s32 k;
            for (k = 0; k < n; k++) {
                size += strlen((char *)func_001BE408(seq[i], k) + 0x20) + 1;
            }
        }
    }
    buf = (u8 *)func_0036EDAC((total << 3) + size, D_006D0820, D_006D07C8);
    slot = (Slot *)buf;
    blk = (Blk32 *)(buf + (total << 3));
    str = (char *)(blk + total);
    for (i2 = 0; i2 < 42; i2++) {
        n = func_001BE3F0(seq[i2]);
        D_0063DD10.tab[i2].slots = slot;
        D_0063DD10.tab[i2].count = n;
        for (j = 0; j < n; j++) {
            slot->blk = blk;
            slot->name = str;
            slot++;
            *blk++ = *(Blk32 *)func_001BE408(seq[i2], j);
            strcpy(str, (char *)func_001BE408(seq[i2], j) + 0x20);
            str += strlen((char *)func_001BE408(seq[i2], j) + 0x20) + 1;
        }
        {
            void *p = seq[i2];
            if (p) {
                func_001BE854(p);
                func_0041A3B0(p);
            }
        }
    }
    func_0026DDC8(&a);
}
