#include "common.h"

typedef struct {
    u8 pad0[0xC];
    short _flags;
    short _file;
    u8 pad10[0x50 - 0x10];
    int _offset;
    void *_data;
} FILE_;

long func_00433F10(void *, int, long, int);

long __sseek(void *cookie, long offset, int whence)
{
    register FILE_ *fp = (FILE_ *)cookie;
    register long ret;

    ret = func_00433F10(fp->_data, fp->_file, offset, whence);
    if (ret == -1L)
        fp->_flags &= ~0x1000;
    else {
        fp->_flags |= 0x1000;
        fp->_offset = ret;
    }
    return ret;
}
