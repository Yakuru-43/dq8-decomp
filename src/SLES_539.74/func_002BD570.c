// range: 0x2BD570 0x2BD5D0
#include "common.h"

extern s32 D_0044E9E0[5] __attribute__((section(".data")));

void func_002BD570(s32 index) {
    s32 i;

    if (index < 0) {
        for (i = 0; i < 5; i++) {
            D_0044E9E0[i] = 0;
        }
    } else {
        D_0044E9E0[index] = 1;
    }
}
