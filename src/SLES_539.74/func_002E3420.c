// range: 0x2E3420 0x2E3480
#include "common.h"

s32 func_0015F450(void);                                /* extern */
void func_0015A4A0(s32, s32, s32, s32, s32);            /* extern */
s32 func_0015AEF0(s32, char *, s32);                    /* extern */
extern char D_003CEB78[] __attribute__((section(".data")));
extern s32 D_003E10AC;
extern s32 D_003E10B0;

void func_002E3420(s32 arg0) {
    s32 mgr;

    mgr = func_0015F450();
    func_0015A4A0(mgr, D_003E10AC, arg0, 0, 0);
    D_003E10B0 = func_0015AEF0(mgr, D_003CEB78, -1);
}
