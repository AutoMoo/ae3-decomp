#include "common.h"

/* libstdc++ (GCC 3.2) __malloc_alloc_template<0>::allocate: malloc, falling back to the out-of-memory handler
   loop func_0044E280. */
void *malloc(u32 n);
void *func_0044E280(u32 n);

void *func_0044E420(u32 n) {
    void *result = malloc(n);
    if (0 == result) result = func_0044E280(n);
    return result;
}
