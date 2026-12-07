// func_0041B650: __gxx_exception_cleanup (libsupc++ eh_throw.cc): the cleanup hook of a thrown C++ exception.
struct _Unwind_Exception {
    unsigned long long exception_class;
    void (*exception_cleanup)(int, _Unwind_Exception *);
    unsigned int private_1;
    unsigned int private_2;
} __attribute__((__aligned__));

struct __cxa_exception {
    void *exceptionType;
    void (*exceptionDestructor)(void *);
    void (*unexpectedHandler)();
    void (*terminateHandler)();
    __cxa_exception *nextException;
    int handlerCount;
    int handlerSwitchValue;
    const unsigned char *actionRecord;
    const unsigned char *languageSpecificData;
    void *catchTemp;
    void *adjustedPtr;
    _Unwind_Exception unwindHeader;
};

extern "C" void func_0041B5C0(void (*handler)()) __attribute__((noreturn)); // __cxxabiv1::__terminate
extern "C" void func_0041A4F0(void *vptr) throw();                          // __cxa_free_exception

static inline __cxa_exception *__get_exception_header_from_ue(_Unwind_Exception *exc)
{
    return reinterpret_cast<__cxa_exception *>(exc + 1) - 1;
}

extern "C" void func_0041B650(int code, _Unwind_Exception *exc)
{
    __cxa_exception *header = __get_exception_header_from_ue(exc);

    // _URC_FOREIGN_EXCEPTION_CAUGHT
    if (code != 1)
        func_0041B5C0(header->terminateHandler);

    if (header->exceptionDestructor)
        header->exceptionDestructor(header + 1);

    func_0041A4F0(header + 1);
}
