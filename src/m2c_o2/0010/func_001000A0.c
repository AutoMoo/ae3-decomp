#include "common.h"

/* crtstuff.c frame_dummy */
extern void func_004270F0(void *, void *) __attribute__((weak)); /* __register_frame_info */
extern void func_0(void *) __attribute__((weak));               /* _Jv_RegisterClasses */
extern char D_006B7F90[];                                         /* __EH_FRAME_BEGIN__ */
extern void *__JCR_LIST__[];
extern char D_0072D688[];                                         /* object */

void func_001000A0(void) {
    if (func_004270F0)
        func_004270F0(D_006B7F90, D_0072D688);
    if (__JCR_LIST__[0]) {
        if (func_0)
            func_0(__JCR_LIST__);
    }
}
