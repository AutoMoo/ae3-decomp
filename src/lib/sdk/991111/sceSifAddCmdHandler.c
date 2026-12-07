#include "common.h"

typedef void (*SifCmdHandler)(void *, void *);

typedef struct {
    SifCmdHandler func;
    void *data;
    void *gp;
} SifCmdHandlerData;

typedef struct {
    void *pktbuf;
    void *cmdbuf;
    void *iopbuf;
    void *sys_cmd_handlers;
    u32 nr_sys_handlers;
    void *usr_cmd_handlers;
    u32 nr_usr_handlers;
    s32 *sregs;
} SifCmdData;

extern SifCmdData D_0076A518;

static inline void *get_gp(void) {
    void *gp;
    __asm__ volatile("move %0,$gp" : "=r"(gp));
    return gp;
}

void sceSifAddCmdHandler(int pos, SifCmdHandler handler, void *data)
{
    u32 id;
    if (pos < 0) {
        id = pos & 0x7FFFFFFF;
        ((SifCmdHandlerData *)D_0076A518.sys_cmd_handlers)[id].func = handler;
        ((SifCmdHandlerData *)D_0076A518.sys_cmd_handlers)[id].data = data;
        ((SifCmdHandlerData *)D_0076A518.sys_cmd_handlers)[id].gp = get_gp();
    } else {
        ((SifCmdHandlerData *)D_0076A518.usr_cmd_handlers)[pos].func = handler;
        ((SifCmdHandlerData *)D_0076A518.usr_cmd_handlers)[pos].data = data;
        ((SifCmdHandlerData *)D_0076A518.usr_cmd_handlers)[pos].gp = get_gp();
    }
}
