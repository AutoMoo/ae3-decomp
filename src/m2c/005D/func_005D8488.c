void free(void *);




void func_005D8488(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
