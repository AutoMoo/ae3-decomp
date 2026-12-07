// func_0026DDF4: find "key" in the option string at self+4; it must be followed by NUL or ' ' (returns the
// match) or '=' (returns the value after '='); NULL if not found.
// Notes on the shape (EE GCC 040921 -Os -G0):
//  - c holds the zero-extended *p (lbu, tested directly by beqz) and (s8)c is compared with the first key char.
//  - The second assignment "c = len" gives c unknown upper bits in combine (nonzero_bits), so combine does not
//    narrow the (s8)c == key[0] compare into an lbu/lbu compare; the copy itself is folded away.
//  - key[0] read into a char local first keeps the compare operands in source order (bnel (s8)c, k).
#include "common.h"

s32 strlen(const char *);
s32 strncmp(const char *, const char *, u32);

typedef struct {
    s32 unk0;
    char *str;
} ArgList;

char *func_0026DDF4(ArgList *self, const char *key) {
    char *p = self->str;
    s32 len = strlen(key);
    s32 c;

    while ((c = *(u8 *)p) != 0) {
        char k = *key;
        if ((s8)c == k && strncmp(p, key, len) == 0) {
            char d = p[c = len];
            if (d == 0 || d == ' ') {
                return p;
            }
            if (d == '=') {
                return p + len + 1;
            }
        }
        p++;
    }
    return NULL;
}
