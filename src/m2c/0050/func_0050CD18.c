void free(void *);




void func_0050CD18(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
