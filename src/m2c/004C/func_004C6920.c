void free(void *);

void func_004C6920(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
