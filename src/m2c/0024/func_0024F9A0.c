#include "common.h"

/* f(self, s) -> func_00627248(self, s, strlen(s)) (a string append/assign of a C string). The callee returns a
 * narrower type than this wrapper, so the call stays a jal like retail. */
u32 strlen(const char *s);
u8 func_00627248(void *self, const char *s, u32 n);

s32 func_0024F9A0(void *self, const char *s)
{
    return func_00627248(self, s, strlen(s));
}
