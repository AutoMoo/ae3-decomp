extern "C" void free(void *);
struct Buf_004CE0FC { void *p; ~Buf_004CE0FC() { free(p); } };
struct S_004CE0FC : Buf_004CE0FC { ~S_004CE0FC(); };
extern "C" void func_004CE128(S_004CE0FC *) throw();
S_004CE0FC::~S_004CE0FC() { func_004CE128(this); }
