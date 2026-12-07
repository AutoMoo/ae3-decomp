#include "common.h"

typedef u64 _Unwind_Word;
typedef s64 _Unwind_Sword;
typedef u32 _Unwind_Ptr;

struct dwarf_cie {
    u32 length;
    s32 CIE_id;
    u8 version;
    unsigned char augmentation[1];
};

extern s32 strlen(const char *);
extern const unsigned char *func_00426EA0(const unsigned char *p, _Unwind_Word *val);
extern const unsigned char *func_00426ED8(const unsigned char *p, _Unwind_Sword *val);
extern const unsigned char *func_00426F30(unsigned char encoding, _Unwind_Ptr base, const unsigned char *p, _Unwind_Ptr *val);

int func_00427400(struct dwarf_cie *cie)
{
    const unsigned char *aug, *p;
    _Unwind_Ptr dummy;
    _Unwind_Word utmp;
    _Unwind_Sword stmp;

    aug = cie->augmentation;
    if (aug[0] != 'z')
        return 0;

    p = aug + strlen((const char *)aug) + 1;
    p = func_00426EA0(p, &utmp);
    p = func_00426ED8(p, &stmp);
    p++;

    aug++;
    p = func_00426EA0(p, &utmp);
    while (1) {
        if (*aug == 'R')
            return *p;
        else if (*aug == 'P')
            p = func_00426F30(*p & 0x7F, 0, p + 1, &dummy);
        else if (*aug == 'L')
            p++;
        else
            return 0;
        aug++;
    }
}
