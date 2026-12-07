// func_004FDC40: std::__uninitialized_copy_aux for a 0x90-byte, 16-byte aligned
// element type (placement-new copy with GCC 3.2's null check on the result).
typedef unsigned int size_t;
typedef unsigned long long u64;

inline void *operator new(size_t, void *p) throw() { return p; }

struct Elem_004FDC40 {
    u64 d[18];
} __attribute__((aligned(16)));

extern "C" Elem_004FDC40 *func_004FDC40(Elem_004FDC40 *first, Elem_004FDC40 *last, Elem_004FDC40 *result) {
    for (; first != last; ++first, ++result)
        new (result) Elem_004FDC40(*first);
    return result;
}
