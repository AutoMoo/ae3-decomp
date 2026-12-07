typedef unsigned char u_char;
typedef unsigned short u_short;
typedef unsigned int u_int;

typedef struct {
    u_char sts, std, mfd, rcyc;
    u_short express, notify;
    u_short sqwc, tqwc;
    void *rbadr;
    u_int rbsz;
} sceDmaEnv;

#define D_CTRL ((volatile u_int *)0x1000E000)
#define D_PCR  ((volatile u_int *)0x1000E020)
#define D_SQWC ((volatile u_int *)0x1000E030)
#define D_RBSR ((volatile u_int *)0x1000E040)
#define D_RBOR ((volatile u_int *)0x1000E050)

extern u_char D_007288F8[];
extern u_char D_00728908[];
extern u_char D_00728918[];
extern sceDmaEnv D_00758040;

int sceDmaPutEnv(sceDmaEnv *env)
{
    u_int ctrl = *D_CTRL;
    u_int pcr = *D_PCR;
    u_int sqwc = *D_SQWC;
    u_int rbor = *D_RBOR;
    u_int rbsr = *D_RBSR;

    if (env->sts >= 10) return -1;
    if (env->std >= 10) return -2;
    if (env->mfd >= 10) return -3;
    if (env->rcyc >= 7) return -4;

    ctrl = (ctrl & 0xffffffcf) | (D_007288F8[env->sts] << 4);
    ctrl = (ctrl & 0xffffff3f) | (D_00728908[env->std] << 6);
    ctrl = (ctrl & 0xfffffff3) | (D_00728918[env->mfd] << 2);
    if (env->rcyc) {
        ctrl |= 2;
        ctrl = (ctrl & 0xfffffcff) | ((env->rcyc - 1) << 8);
    } else {
        ctrl &= 0xfffffffd;
    }
    pcr = (env->express << 16) | env->notify;
    sqwc = (env->tqwc << 16) | env->sqwc;
    rbor = (u_int)env->rbadr;
    rbsr = env->rbsz;
    *D_CTRL = ctrl;
    *D_PCR = pcr;
    *D_SQWC = sqwc;
    *D_RBOR = rbor;
    *D_RBSR = rbsr;
    D_00758040 = *env;
    return 0;
}
