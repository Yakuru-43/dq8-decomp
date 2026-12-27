// range: 0x2B6030 0x2B6090
#include "common.h"

extern s32 D_00421AD0[];
extern s32 D_0042CDB0[];
s32 func_001813A0(void);
s32 func_001814D0(void);
void func_002B6090(s32 arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4);

void func_002B6030(s32 arg0) {
    s32 work = func_001814D0() + 0x9F0;

    func_002B6090(func_001813A0(), D_0042CDB0, D_00421AD0, work, arg0);
}
