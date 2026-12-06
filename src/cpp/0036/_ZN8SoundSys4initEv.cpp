#include "common.h"
extern "C" {
extern s32 func_00363260(f32);
extern void *func_0041B800(s32);
extern s32 func_00361AD4(void *);
extern s32 func_0035FE34(void *);
extern s32 func_0035FB44(void *);
extern s32 func_0036329C(void);
extern void *func_0036EDAC(void *, const char *, const char *);
/* The sound manager singleton. Weak (likely a template static member): its loads may trap, which makes
   reorg annul the bnezl slot like retail. */
extern void *D_006B3EB0 __attribute__((weak));
extern s32 D_00697F10;
extern void *D_00697F38;
extern void *D_00697F24;
extern void *D_00697F28;
extern void *D_00697F30;
extern void *D_00697F2C;
}

class SoundSys {
public:
    static void init();
};

void SoundSys::init()
{
    func_00363260(220.0f);
    if (D_006B3EB0 == 0) {
        void *p = func_0041B800(0x34);
        func_00361AD4(p);
        D_006B3EB0 = p;
    }
    if (D_00697F10 == 0) {
        func_0035FE34(D_006B3EB0);
    }
    func_0035FB44(D_006B3EB0);
    func_0036329C();
    D_00697F24 = func_0036EDAC(D_00697F38, "stage *.hd will be stored.", __PRETTY_FUNCTION__);
    D_00697F28 = func_0036EDAC(D_00697F38, "area *.hd will be stored.", __PRETTY_FUNCTION__);
    D_00697F30 = func_0036EDAC(D_00697F38, "pc_costume *.hd will be stored.", __PRETTY_FUNCTION__);
    D_00697F2C = func_0036EDAC(D_00697F38, "mgs_saru *.hd will be stored.", __PRETTY_FUNCTION__);
}
