// range: 0x318130 0x318150
#include "common.h"

extern void func_003181F0(void);

void func_00318130(s32 arg0, s32 arg1, s32 *arg2) {
    *arg2 += 1;
    *(u8 *)((char *)arg2 + 4) = 0x9;
    func_003181F0();
}
