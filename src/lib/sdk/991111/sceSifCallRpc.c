typedef void (*sceSifEndFunc)(void *);

typedef struct {
    void *paddr;
    unsigned int pid;
    int tid;
    unsigned int mode;
} sceSifRpcData;

typedef struct {
    sceSifRpcData rpcd;
    unsigned int command;
    void *buff;
    void *gp;
    sceSifEndFunc func;
    void *para;
    void *serve;
} sceSifClientData;

/* RPC call packet. The fields after rpc_id are all pointer-typed: with strict aliasing
 * that keeps the stores in source order and the bd->serve load after them, as retail does. */
typedef struct {
    unsigned int hdr[4];
    int rec_id;
    void *pkt_addr;
    int rpc_id;
    void *client;
    void *fno;
    void *ssize;
    void *receive;
    void *rsize;
    void *rmode;
    void *serve;
} RpcCallPkt;

struct SemaParam {
    int currentCount;
    int maxCount;
    int initCount;
    int numWaitThreads;
    unsigned int attr;
    unsigned int option;
};

extern char D_0072B5B8[];
extern char D_0076BF40[];

void *func_00439268(void *);
void func_00439310(void *);
unsigned int func_00438E28(unsigned int, void *, int, void *, void *, int);
void sceSifWriteBackDCache(void *, int);
int func_00435AE0(struct SemaParam *);
int func_00435AF0(int);
int func_00435B20(int);

int sceSifCallRpc(sceSifClientData *bd, unsigned int fno, unsigned int mode, void *send, int ssize,
                  void *receive, int rsize, sceSifEndFunc end_func, void *end_param)
{
    RpcCallPkt *rpc;
    struct SemaParam sp;
    void *gp;

    rpc = func_00439268(D_0076BF40);
    if (rpc == 0)
        return -1;

    bd->para = end_param;
    bd->rpcd.pid = rpc->rpc_id;
    bd->rpcd.paddr = rpc;
    bd->func = end_func;
    /* retail copies $gp through a register (move v0,gp), as _request_end.c does */
    __asm__ volatile("move %0,$gp" : "=r"(gp));
    bd->gp = gp;

    rpc->fno = (void*)fno;
    rpc->ssize = (void*)ssize;
    rpc->receive = receive;
    rpc->rsize = (void*)rsize;
    rpc->pkt_addr = rpc;
    rpc->serve = bd->serve;
    rpc->client = bd;

    if (!(mode & 2)) {
        if (send == receive) {
            sceSifWriteBackDCache(send, ssize < rsize ? rsize : ssize);
        } else {
            if (ssize > 0)
                sceSifWriteBackDCache(send, ssize);
            if (rsize > 0)
                sceSifWriteBackDCache(receive, rsize);
        }
    }

    if (mode & 1) {
        if (end_func == 0)
            rpc->rmode = (void *)0;
        else
            rpc->rmode = (void *)1;
        bd->rpcd.tid = -1;
        if (func_00438E28(0x8000000A, rpc, 0x40, send, bd->buff, ssize))
            return 0;
        func_00439310(rpc);
        return -2;
    }

    sp.initCount = 0;
    sp.maxCount = 1;
    sp.option = (unsigned int)D_0072B5B8;
    bd->rpcd.tid = func_00435AE0(&sp);
    if (bd->rpcd.tid < 0) {
        func_00439310(rpc);
        return -3;
    }
    rpc->rmode = (void *)1;
    if (func_00438E28(0x8000000A, rpc, 0x40, send, bd->buff, ssize) == 0) {
        func_00435AF0(bd->rpcd.tid);
        func_00439310(rpc);
        return -2;
    }
    func_00435B20(bd->rpcd.tid);
    func_00435AF0(bd->rpcd.tid);
    return 0;
}
