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
    void *cbuff;
    void (*func)(void *);
    void *para;
    void *serve;
} sceSifClientData;

extern sceSifClientData D_0076D7C0;
extern int D_006A1834;
extern int sceSifBindRpc(sceSifClientData *, unsigned int, unsigned int);

int sceSifInitIopHeap(void)
{
    int i;

    while (1) {
        if (sceSifBindRpc(&D_0076D7C0, 0x80000003, 0) < 0)
            return -1;
        if (D_0076D7C0.serve != 0) {
            D_006A1834 = 0;
            break;
        }
        i = 0x100000;
        while (i--)
            ;
    }
    return 0;
}
