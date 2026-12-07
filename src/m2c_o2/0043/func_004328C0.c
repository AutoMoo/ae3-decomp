#include "common.h"
struct _reent_s { s32 _errno; };
extern s32 D_0072D660;
s32 write(s32 fd, const void *buf, u32 cnt);
long func_004328C0(struct _reent_s *ptr, s32 fd, const void *buf, u32 cnt)
{
    long ret;
    D_0072D660 = 0;
    if ((ret = (long)write(fd, buf, cnt)) == -1 && D_0072D660 != 0)
        ptr->_errno = D_0072D660;
    return ret;
}
