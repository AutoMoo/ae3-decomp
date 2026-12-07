extern "C" void func_00428B28(void) throw() __attribute__((noreturn));

extern "C" void func_0041B5C0(void (*handler)(void)) {
    try {
        handler();
        func_00428B28();
    } catch (...) {
        func_00428B28();
    }
}
