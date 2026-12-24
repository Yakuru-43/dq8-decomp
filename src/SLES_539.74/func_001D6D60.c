// range: 0x1D6D60 0x1D6DB0
#include "common.h"

extern s8 D_004148A0 __attribute__((section(".data")));
extern s8 D_004148A4 __attribute__((section(".data")));
extern void func_001D9EB0(s32);

void func_001D6D60(s32 arg0) {
    if (D_004148A0 == 0) {
        return;
    }
    if (D_004148A4 == 1) {
        return;
    }
    func_001D9EB0(arg0);
}
