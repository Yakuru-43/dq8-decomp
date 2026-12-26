// range: 0x182B40 0x182B80
#include "common.h"

extern s16 D_003E04FC;
extern s32 D_003E0500;
extern s32 D_0040F9D0[16];

void func_00182B40(void) {
    s32 i;

    D_003E0500 = 0;
    D_003E04FC = 0;
    for (i = 0; i < 16; i++) {
        D_0040F9D0[i] = 0;
    }
}
