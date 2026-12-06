void free(void *);




void func_005C1D14(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
