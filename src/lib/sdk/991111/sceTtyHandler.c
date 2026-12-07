/* sceTtyHandler: DECI2 "tty" protocol (0x210) event handler registered by sceTtyInit. Events 1/2 receive host input
 * into rbuf and, at the end of a packet, copy the payload (after the 12-byte header) into the read ring; 3 sends
 * pending output; 4 marks the write finished. Built with EE GCC 2.9-ee-991111 -O2 -G0 (16-byte save slots). */
typedef struct TtyQueue {
    int size;
    volatile int count;
    unsigned char *rp;
    unsigned char *wp;
} TtyQueue;

typedef struct TtyInfo {
    volatile int socket;
    volatile int wlen;
    volatile unsigned int rlen;
    volatile int busy;
    unsigned char *wptr;
    unsigned char *rbuf;
    TtyQueue *q;
} TtyInfo;

extern char D_0072B360[];
extern char D_0072B388[];
extern char D_0072B3A0[];
extern char D_0072B3B8[];

int func_00438848(const char *fmt, ...);
int func_00436EE0(int s, void *buf, unsigned short len);
int func_00436F18(int s, void *buf, unsigned short len);
void func_00437020(TtyQueue *q);

void sceTtyHandler(int event, int param, TtyInfo *info)
{
    unsigned char *hdr;
    int i;
    int n;
    switch (event) {
    case 1:
    case 2:
        if (param != 0) {
            if (info->rlen + param > 0x140) {
                func_00438848(D_0072B360);
            }
            param = func_00436EE0(info->socket, info->rbuf + info->rlen, param);
            if (param < 0) {
                func_00438848(D_0072B388);
            }
            info->rlen += param;
        } else {
            hdr = info->rbuf;
            for (param = 12; param < *(unsigned short *)hdr; param++) {
                *info->q->wp = info->rbuf[param];
                func_00437020(info->q);
            }
            info->rlen = 0;
        }
        break;
    case 3:
        n = func_00436F18(info->socket, info->wptr, info->wlen);
        if (n < 0) {
            func_00438848(D_0072B3A0, n);
            info->busy = 0;
        } else {
            info->wptr += n;
            info->wlen -= n;
        }
        break;
    case 4:
        if (info->wlen != 0) {
            func_00438848(D_0072B3B8, info->wlen);
        }
        info->busy = 0;
        break;
    }
}
