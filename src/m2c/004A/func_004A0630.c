void free(void *);




void func_004A0630(void *d, void **first, void **last) {
    for (; first < last; first++)
        free(*first);
}
