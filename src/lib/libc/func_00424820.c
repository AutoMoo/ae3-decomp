#include "common.h"

typedef unsigned int _Unwind_Word __attribute__((__mode__(__word__)));
typedef signed int _Unwind_Sword __attribute__((__mode__(__word__)));
typedef unsigned int _Unwind_Ptr __attribute__((__mode__(__pointer__)));

typedef struct {
    u8 pad[0xB34];
    void *personality;
    _Unwind_Sword data_align;
    _Unwind_Word code_align;
    u8 retaddr_column;
    u8 fde_encoding;
    u8 lsda_encoding;
    u8 saw_z;
    void *eh_ptr;
} FrameState;

typedef struct {
    u32 length;
    s32 CIE_id;
    u8 version;
    u8 augmentation[1];
} Cie;

struct Context;

unsigned int strlen(const char *);
const u8 *func_00424628(const u8 *p, _Unwind_Word *val);
const u8 *func_00424660(const u8 *p, _Unwind_Sword *val);
_Unwind_Ptr func_00424578(u8 encoding, struct Context *context);
const u8 *func_004246B8(u8 encoding, _Unwind_Ptr base, const u8 *p, _Unwind_Ptr *val);

static inline void *read_pointer(const void *p)
{
    union unaligned {
        void *ptr;
    } __attribute__((packed));
    return ((const union unaligned *)p)->ptr;
}

static inline const u8 *read_encoded_value(struct Context *context, u8 encoding, const u8 *p, _Unwind_Ptr *val)
{
    return func_004246B8(encoding, func_00424578(encoding, context), p, val);
}

const u8 *func_00424820(const Cie *cie, struct Context *context, FrameState *fs)
{
    const u8 *aug = cie->augmentation;
    const u8 *p = aug + strlen((const char *)aug) + 1;
    const u8 *ret = 0;
    _Unwind_Word utmp;

    if (aug[0] == 'e' && aug[1] == 'h') {
        fs->eh_ptr = read_pointer(p);
        p += sizeof(void *);
        aug += 2;
    }

    p = func_00424628(p, &fs->code_align);
    p = func_00424660(p, &fs->data_align);
    fs->retaddr_column = *p++;
    fs->lsda_encoding = 0xff;

    if (*aug == 'z') {
        p = func_00424628(p, &utmp);
        ret = p + utmp;
        fs->saw_z = 1;
        ++aug;
    }

    while (*aug != '\0') {
        if (aug[0] == 'L') {
            fs->lsda_encoding = *p++;
            aug += 1;
        } else if (aug[0] == 'R') {
            fs->fde_encoding = *p++;
            aug += 1;
        } else if (aug[0] == 'P') {
            p = read_encoded_value(context, *p, p + 1, (_Unwind_Ptr *)&fs->personality);
            aug += 1;
        } else {
            return ret;
        }
    }

    return ret ? ret : p;
}
