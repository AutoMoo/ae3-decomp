typedef struct sceSifClientData sceSifClientData;
extern int D_006A1834;
extern sceSifClientData D_0076D7C0;
extern int D_0076D800[4];
extern int D_0076D840[4];

int sceSifCallRpc(sceSifClientData *cd, unsigned int fno, unsigned int mode, void *send, int ssize,
                  void *recv, int rsize, void (*end_func)(void *), void *end_para);

void *sceSifAllocIopHeap(int size)
{
    if (D_006A1834 < 0)
        return 0;
    D_0076D840[0] = size;
    if (sceSifCallRpc(&D_0076D7C0, 1, 0, D_0076D840, 4, D_0076D800, 4, 0, 0) < 0)
        return 0;
    return (void *)D_0076D800[0];
}
