// range: 0x318090 0x3180B0
#include "common.h"

extern void func_003181F0(void);

void func_00318090(s32 arg0, s32 arg1, s32 *arg2) {
    *arg2 += 1;
    *(u8 *)((char *)arg2 + 4) = 0x14;
    func_003181F0();
}
