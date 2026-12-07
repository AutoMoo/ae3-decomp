#include "common.h"

/* _exit from the Sony runtime start-up (crt0): passes the status straight on to Exit()
 * (func_00440258, libkernl). Built with EE GCC 2.9-991111 -O2 -G0 like the rest of the Sony
 * runtime; that compiler emits the sibling call as a frameless "j", which 3.2 and 2.96 do not. */
extern void func_00440258(s32 status);
extern void _sceMpegFlushBuf(s32 status);



void func_00412140(s32 status) {
    _sceMpegFlushBuf(status);
}
