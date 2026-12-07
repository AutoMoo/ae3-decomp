#include "common.h"

typedef struct {
    unsigned char *_p;          /* 0x00 */
    u8 pad04[0x2C];
    unsigned char *_ub_base;    /* 0x30 */
    s32 _ub_size;               /* 0x34 */
    u8 pad38[0x8];
    unsigned char _ubuf[3];     /* 0x40 */
    u8 pad43[0x11];
    void *_data;                /* 0x54 */
} FILE_;

void *_malloc_r(void *, u32);
void *func_00434FC0(void *, void *, u32);
void *memcpy(void *, const void *, u32);

s32 func_0042EEE8(FILE_ *fp)
{
    s32 i;
    unsigned char *p;

    if (fp->_ub_base == fp->_ubuf) {
        if ((p = (unsigned char *)_malloc_r(fp->_data, 1024)) == NULL)
            return -1;
        fp->_ub_base = p;
        fp->_ub_size = 1024;
        p += 1024 - sizeof(fp->_ubuf);
        for (i = sizeof(fp->_ubuf); --i >= 0;)
            p[i] = fp->_ubuf[i];
        fp->_p = p;
        return 0;
    }
    i = fp->_ub_size;
    p = (unsigned char *)func_00434FC0(fp->_data, fp->_ub_base, i << 1);
    if (p == NULL)
        return -1;
    memcpy(p + i, p, i);
    fp->_p = p + i;
    fp->_ub_base = p;
    fp->_ub_size = i << 1;
    return 0;
}
