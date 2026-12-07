// func_0036C8EC: inflates a raw-deflate block in place: copies the packed data (size bytes, 4-byte header skipped)
// to a temporary buffer, inflates it back over data (outsize bytes) with the game's zalloc/zfree, frees the buffer.
// Sets the error string D_00698218 and returns 0 on failure, 1 on success. func_003D15C8 = inflateInit2_,
// func_003D2F78 = inflateEnd; both zlib results go through one ret variable (gives retail sltiu t7).
#include "common.h"

typedef struct {
    u8 *next_in;
    u32 avail_in;
    u64 total_in;
    u8 *next_out;
    u32 avail_out;
    u64 total_out;
    char *msg;
    void *state;
    void *(*zalloc)(void *, u32, u32);
    void (*zfree)(void *, void *);
    void *opaque;
    s32 data_type;
    u64 adler;
    u64 reserved;
} ZStream;

extern void *func_0036EDAC(u32 size, const char *file, const char *func);
extern s32 func_0036EDE8(void *p);
extern void *memcpy(void *d, void *s, s32 n); /* signed n gives retail argument order */
extern void *func_0036C778(void *opaque, u32 items, u32 size);
extern void func_0036C7C8(void *opaque, void *p);
extern s32 func_003D15C8(ZStream *z, s32 windowBits, const char *version, s32 stream_size);
extern s32 inflate(ZStream *z, s32 flush);
extern s32 func_003D2F78(ZStream *z);
extern const char D_007155D8[];
extern const char D_00715590[];
extern const char D_00715560[];
extern char D_00715568[];
extern char D_00715580[];
extern char *D_00698218;

s32 func_0036C8EC(u8 *data, u32 size, u32 outsize)
{
    ZStream z;
    s32 ret;
    u8 *buf = func_0036EDAC(size, D_007155D8, D_00715590);
    memcpy(buf, data, size);
    z.avail_in = size - 4;
    z.zalloc = func_0036C778;
    z.next_in = buf + 4;
    z.next_out = data;
    z.avail_out = outsize;
    z.zfree = func_0036C7C8;
    ret = func_003D15C8(&z, -15, D_00715560, sizeof(ZStream));
    if (ret != 0) {
        D_00698218 = D_00715568;
        func_0036EDE8(buf);
        return 0;
    }
    ret = inflate(&z, 4);
    if ((u32)ret >= 2) {
        D_00698218 = D_00715580;
        func_0036EDE8(buf);
        return 0;
    }
    func_003D2F78(&z);
    func_0036EDE8(buf);
    return 1;
}
