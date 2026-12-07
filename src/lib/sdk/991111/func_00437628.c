#include "common.h"

void func_00437540(s32 c);

/* putchar-style wrapper: a newline is sent as CR LF. */
void func_00437628(s32 c)
{
    if (c == '\n') {
        func_00437540('\r');
        func_00437540('\n');
        return;
    }
    func_00437540(c);
}
