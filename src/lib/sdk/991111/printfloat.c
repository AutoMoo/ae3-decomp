/* printfloat: soft-float "%e"-style printer used by the SDK snprintf (0.dddd e+N form via ftoi).
 * Built with EE GCC 2.9-ee-991111 -O2 -G0. ftoi result kept in an s64 temp (separate statement) so the
 * "0.%d" address is formed after the call and no sign-extension is emitted. */
#include "common.h"

typedef s32 (*PutFunc)(void *, s32 *, s32);

s64 ftoi(u64 m);
s32 _sceSnprintf_pf(PutFunc, void *, s32 *, const char *, ...);

s32 printfloat(PutFunc put, void *arg, s32 *len, double x)
{
    s32 n = 0;
    s32 e = 0;
    s64 i;

    if (*len == 0)
        return 0;
    if (x < 0.0) {
        x = 0.0 - x;
        n = 1;
        put(arg, len, '-');
        (*len)--;
    }
    if (x < 0.1) {
        while (x < 0.1) {
            e--;
            x = x * 10.0;
        }
    } else if (x >= 1.0) {
        while (x >= 1.0) {
            e++;
            x = x / 10.0;
        }
    }
    i = ftoi(x * 1000000.0);
    n += _sceSnprintf_pf(put, arg, len, "0.%d", i);
    if (e >= 0)
        n += _sceSnprintf_pf(put, arg, len, "e+%d", e);
    else
        n += _sceSnprintf_pf(put, arg, len, "e%d", e);
    return n;
}
