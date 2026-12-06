void free(void *);




void func_004C83B4(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
