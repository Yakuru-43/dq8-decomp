// range: 0x1B8770 0x1B87D0
#include "common.h"

extern void *D_003E0664;

void func_00194240(void *, s32, s32);

static inline s32 ArgToInt(char *arg) {
    if (*(s32 *)arg == 1) {
        return (s32)*(f32 *)(arg + 4);
    }
    return *(s32 *)(arg + 4);
}

s32 func_001B8770(char *arg0, s32 arg1) {
    s32 id = *(s32 *)(arg0 + 4);
    s32 val = -1;

    if (arg1 >= 2) {
        val = ArgToInt(arg0 + 8);
    }
    func_00194240(D_003E0664, id, val);
    return 1;
}
