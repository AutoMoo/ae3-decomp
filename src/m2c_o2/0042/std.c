#include "common.h"

typedef struct {
    u8 *_base;
    s32 _size;
} __sbuf;

typedef struct __sFILE {
    u8 *_p;
    s32 _r;
    s32 _w;
    s16 _flags;
    s16 _file;
    __sbuf _bf;
    s32 _lbfsize;
    void *_cookie;
    s32 (*_read)();
    s32 (*_write)();
    s32 (*_seek)();
    s32 (*_close)();
    u8 pad30[0x54 - 0x30];
    void *_data;
} FILE_;

s32 __sread();
s32 func_0042C088();
s32 __sseek();
s32 func_0042C170();

void std(FILE_ *ptr, s32 flags, s32 file, void *data)
{
    ptr->_p = NULL;
    ptr->_r = 0;
    ptr->_w = 0;
    ptr->_flags = flags;
    ptr->_file = file;
    ptr->_bf._base = NULL;
    ptr->_bf._size = 0;
    ptr->_lbfsize = 0;
    ptr->_cookie = ptr;
    ptr->_read = __sread;
    ptr->_write = func_0042C088;
    ptr->_seek = __sseek;
    ptr->_close = func_0042C170;
    ptr->_data = data;
}
