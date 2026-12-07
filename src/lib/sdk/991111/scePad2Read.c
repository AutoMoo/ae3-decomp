#include "common.h"

/* libpad2: scePad2Read */

typedef struct {
    s32 active;     /* 0x00 */
    s32 linked;     /* 0x04 */
    u8 pad08[0x0C];
    u8 order[0x334 - 0x14]; /* 0x14 */
} Pad2Socket;

typedef struct {
    u8 pad00[2];
    u8 size;        /* 0x02 */
    u8 pad03;
    s32 valid;      /* 0x04 */
    u8 pad08[0x14];
    u8 data[1];     /* 0x1C */
} Pad2Side;

extern Pad2Socket D_007525D0[];

extern int scePad2LinkDriver(int socket);
extern Pad2Side *scePad2GetSide(int socket);
extern void *memcpy(void *dst, const void *src, u32 n);
extern int scePad2SetButtonOrder(u8 *p, u8 *order);

int scePad2Read(int socket, u8 *data)
{
    Pad2Side *s;
    u32 n;

    if (D_007525D0[socket].active == 0)
        return -1;
    if (D_007525D0[socket].linked == 0) {
        if (scePad2LinkDriver(socket) < 0)
            return -1;
    }
    s = scePad2GetSide(socket);
    n = s->size;
    if (n != 0 && s->data != 0) {
        memcpy(data, s->data, n);
        scePad2SetButtonOrder(s->data + s->size, D_007525D0[socket].order);
    }
    if (s->valid == 0)
        return -1;
    return s->size;
}
