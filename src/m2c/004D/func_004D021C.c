void free(void *);




void func_004D021C(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
