#include "common.h"

typedef struct {
    void (*func)(void *, void *);
    void *data;
    void *gp;
    s32 pad;
} SifCmdHandlerEntry;

extern SifCmdHandlerEntry D_00771288[];
extern SifCmdHandlerEntry *D_006A2E40;
extern s32 D_006A2E44;

static inline void *set_gp(void *gp) {
    void *old;
    __asm__ volatile("move %0,$gp\n\tmove $gp,%1" : "=&r"(old) : "r"(gp) : "memory");
    return old;
}

static inline void *get_gp(void) {
    void *gp;
    __asm__ volatile("move %0,$gp" : "=r"(gp));
    return gp;
}

void *sceSifExecNotifyHandler(s32 usr, void *data)
{
    SifCmdHandlerEntry *tbl;
    s32 n;
    void *oldgp;
    s32 i;

    if (usr) {
        tbl = D_00771288;
        n = 32;
    } else {
        tbl = D_006A2E40;
        n = D_006A2E44;
    }
    oldgp = get_gp();
    for (i = 0; i < n; i++) {
        if (tbl[i].func) {
            set_gp(tbl[i].gp);
            tbl[i].func(data, tbl[i].data);
        }
    }
    return set_gp(oldgp);
}
