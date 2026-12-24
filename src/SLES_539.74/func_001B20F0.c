// range: 0x1B20F0 0x1B2140
#include "common.h"

extern f32 D_003DF450;
void func_0017A610(s32, f32);

static inline s32 ArgToInt(char *arg) {
    if (*(s32 *)arg == 1) {
        return (s32)*(f32 *)(arg + 4);
    }
    return *(s32 *)(arg + 4);
}

s32 func_001B20F0(char *arg0, s32 arg1) {
    s32 val = 0x10E;

    if (arg1 == 1) {
        val = ArgToInt(arg0);
    }
    func_0017A610(val, D_003DF450);
    return 1;
}
