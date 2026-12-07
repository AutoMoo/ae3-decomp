typedef struct sceSifClientData sceSifClientData;
typedef void (*sceSifEndFunc)(void *);
int sceSifCallRpc(sceSifClientData *, unsigned int, unsigned int, void *, int, void *, int, sceSifEndFunc, void *);
int DelayThread(unsigned int);
int sceFsSifCallRpc(sceSifClientData *bd, unsigned int fno, unsigned int mode, void *send, int ssize, void *recv,
                    int rsize, sceSifEndFunc end_func, void *end_para, int noretry)
{
    int ret;
    int i = 0;
    int wait = 1;
    do {
        ret = sceSifCallRpc(bd, fno, mode, send, ssize, recv, rsize, end_func, end_para) < 0;
        if (!ret || noretry)
            break;
        DelayThread(wait * 1000);
        if (wait < 127)
            wait *= 2;
        i++;
    } while (i < 101);
    return ret;
}
