// range: 0x318190 0x3181B0
#include "common.h"

extern void func_003181F0(void);

void func_00318190(s32 arg0, s32 arg1, s32 *arg2) {
    *arg2 += 1;
    *(u8 *)((char *)arg2 + 4) = 0x5;
    func_003181F0();
}
