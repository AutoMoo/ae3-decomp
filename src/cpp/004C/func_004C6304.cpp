// func_004C6304: std::__copy_backward(first, last, result, random_access_iterator_tag) for 4-byte elements
// (GCC 3.2 libstdc++ shape)
struct random_access_iterator_tag {};

extern "C" int *func_004C6304(int *__first, int *__last, int *__result, random_access_iterator_tag) {
    int __n;
    for (__n = __last - __first; __n > 0; --__n)
        *--__result = *--__last;
    return __result;
}
