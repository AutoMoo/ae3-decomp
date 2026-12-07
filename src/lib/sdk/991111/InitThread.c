typedef struct {
    int status;
    void *func;
    void *stack;
    int stackSize;
    void *gpReg;
    int initPriority;
    int currentPriority;
    unsigned int attr;
    unsigned int option;
    int waitType;
    int waitId;
    int wakeupCount;
} ThreadParam;

typedef struct {
    int currentCount;
    int maxCount;
    int initCount;
    int numWaitThreads;
    unsigned int attr;
    unsigned int option;
} SemaParam;

extern int D_006A1788;
extern int D_00769B90;
extern int D_00769B98[2];
extern char D_0072B330[];
extern char D_00769790[];
extern char D_00734070[];
void topThread(void *);

int func_004358E0(ThreadParam *);
int func_00435AE0(SemaParam *);
int func_00435AF0(int);
int StartThread(int, void *);
int func_004359D0(void);
int func_00435970(int, int);

int InitThread(void)
{
    ThreadParam tp;
    SemaParam sp;

    if (D_006A1788 > 0)
        return -1;
    sp.maxCount = 0xFF;
    sp.initCount = 0;
    sp.option = (unsigned int)D_0072B330;
    D_00769B90 = func_00435AE0(&sp);
    if (D_00769B90 < 0)
        return -1;
    tp.func = topThread;
    tp.stack = D_00769790;
    tp.stackSize = 0x400;
    tp.gpReg = D_00734070;
    tp.initPriority = 0;
    tp.option = (unsigned int)D_0072B330;
    D_006A1788 = func_004358E0(&tp);
    if (D_006A1788 < 0) {
        func_00435AF0(D_00769B90);
        return -1;
    }
    D_00769B98[0] = 0;
    D_00769B98[1] = 0;
    StartThread(D_006A1788, D_00769B98);
    func_00435970(func_004359D0(), 1);
    return D_006A1788;
}
