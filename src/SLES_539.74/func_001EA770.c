// range: 0x1EA770 0x1EA7D0
#include "common.h"

extern const f32 D_003A49E0[4];
extern const f32 D_003A49F0[4];

void func_001EA770(u8 kind, f32 *outA, f32 *outB) {
    s32 index = kind;

    if (index >= 0 && index < 3) {
        *outA = D_003A49E0[index];
        *outB = D_003A49F0[index];
        return;
    }
    *outA = *outB = 1.0f;
}
