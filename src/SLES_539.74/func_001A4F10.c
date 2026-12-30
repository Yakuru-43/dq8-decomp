// range: 0x1A4F10 0x1A4FB0
#include "common.h"

extern s32 func_001AC810(s32, s32);
extern void func_001AC880(s32, f32, s32, char *, s32);

s32 func_001A4F10(char *arg0, char *arg1) {
    s32 *temp_v0;

    if (*(s32 *)(arg0 + 0x28) != 0) {
        return 0;
    }
    if (func_001AC810(*(s32 *)(arg1 + 0x40), *(s32 *)(arg1 + 0x68)) == 0) {
        return 1;
    }

    func_001AC880(*(s32 *)(arg1 + 0x40), *(f32 *)(arg0 + 0x24),
                  *(s32 *)(arg1 + 0x68), arg0 + 0x2C,
                  *(s32 *)(arg0 + 0x20));

    temp_v0 = *(s32 **)(arg0 + 0x4C);
    if (temp_v0 != NULL && *temp_v0 == 0x19) {
        return 0;
    }

    *(s32 *)(arg0 + 0x28) = 1;
    return 1;
}
