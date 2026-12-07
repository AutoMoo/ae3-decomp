#include "common.h"

typedef struct {
    u8 pad[0x10];
    s32 values;
    s32 counts;
} CountTable;

s32 func_003AFB68(CountTable *t, s32 i) {
    ((s32 *)t->counts)[i]++;
    return ((s32 *)t->values)[i];
}
