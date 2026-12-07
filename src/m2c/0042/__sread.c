#include "common.h"

typedef struct FILE_ {
    u8 pad0[0xC];
    u16 _flags;   /* 0xC */
    s16 _file;    /* 0xE */
    u8 pad10[0x40];
    s32 _offset;  /* 0x50 */
    void *_data;  /* 0x54 */
} FILE_;

extern long func_00434F60(void *, s32, void *, u32);

s32 __sread(void *cookie, char *buf, s32 n) {
    FILE_ *fp = (FILE_ *)cookie;
    s32 ret = func_00434F60(fp->_data, fp->_file, buf, n);
    if (ret >= 0) {
        fp->_offset += ret;
    } else {
        fp->_flags &= ~0x1000;
    }
    return ret;
}
