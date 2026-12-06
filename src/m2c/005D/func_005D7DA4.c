void free(void *);




void func_005D7DA4(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
