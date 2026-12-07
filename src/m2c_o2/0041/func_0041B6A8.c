#include "common.h"

/* __cxa_throw (libsupc++ eh_throw.cc) */

typedef struct UnwindException {
    u64 exception_class;
    void (*exception_cleanup)(s32, struct UnwindException *);
} UnwindException;

typedef struct CxaException {
    void *exceptionType;
    void (*exceptionDestructor)(void *);
    void (*unexpectedHandler)(void);
    void (*terminateHandler)(void);
    u8 pad[0x30 - 0x10];
    UnwindException unwindHeader;
    u8 pad2[0x50 - 0x40];
} CxaException;

typedef struct CxaEhGlobals {
    void *caughtExceptions;
    u32 uncaughtExceptions;
} CxaEhGlobals;

extern void (*D_0069E694)(void);
extern void (*D_0069E690)(void);
extern void func_0041B650(s32, UnwindException *);
extern CxaEhGlobals *func_0041A990(void);
extern s32 func_00426090(UnwindException *);
extern void *func_0041A588(void *);
extern void func_0041B5E8(void) __attribute__((noreturn));

void func_0041B6A8(void *obj, void *tinfo, void (*dest)(void *)) {
    CxaException *header = (CxaException *)obj - 1;
    CxaEhGlobals *globals;

    header->exceptionType = tinfo;
    header->exceptionDestructor = dest;
    header->unexpectedHandler = D_0069E694;
    header->terminateHandler = D_0069E690;
    header->unwindHeader.exception_class = 0x474E5543432B2B00ULL; /* "GNUCC++" */
    header->unwindHeader.exception_cleanup = func_0041B650;

    globals = func_0041A990();
    globals->uncaughtExceptions += 1;

    func_00426090(&header->unwindHeader);
    func_0041A588(&header->unwindHeader);
    func_0041B5E8();
}
