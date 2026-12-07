#include "common.h"

/* unwind-pe.h base_of_encoded_value */
extern u32 func_00424818(void *context); /* _Unwind_GetTextRelBase */
extern u32 func_00424810(void *context); /* _Unwind_GetDataRelBase */
extern u32 func_00424808(void *context); /* _Unwind_GetRegionStart */
extern void func_00428B28(void) __attribute__((noreturn));


 /* abort */

u32 func_00424578(u8 encoding, void *context)
{
    if (encoding == 0xFF)
        return 0;

    switch (encoding & 0x70) {
    case 0x00:
    case 0x10:
    case 0x50:
        return 0;
    case 0x20:
        return func_00424818(context);
    case 0x30:
        return func_00424810(context);
    case 0x40:
        return func_00424808(context);
    }
    func_00428B28();
}
