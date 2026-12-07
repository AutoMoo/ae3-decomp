#include "common.h"

typedef struct {
    s32 pad[3];
    void *_stderr;
} Reent;

extern Reent *D_006A1300;
extern char D_0072A350[];
s32 func_00429210(void *fp, const char *fmt, ...);
void func_00428B28(void) __attribute__((noreturn));

void func_00428B50(const char *file, int line, const char *expr)
{
    func_00429210(D_006A1300->_stderr, D_0072A350, expr, file, line);
    func_00428B28();
}
