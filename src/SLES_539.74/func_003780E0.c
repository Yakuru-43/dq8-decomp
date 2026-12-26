// range: 0x3780E0 0x378140
#include "common.h"

s32 func_00201CC0(void);
s32 func_00372E00(s32, s32);
s32 func_002D34C0(void);
s32 func_002D7AF0(s32);
void func_46D7D0(void);
extern s32 D_004159A0 __attribute__((section(".data")));

void func_003780E0(void) {
    if (D_004159A0 != 0) {
        return;
    }
    if (func_00372E00(func_00201CC0(), 0xB) == 0) {
        return;
    }
    if (func_002D7AF0(func_002D34C0()) != 0) {
        return;
    }
    func_46D7D0();
}
