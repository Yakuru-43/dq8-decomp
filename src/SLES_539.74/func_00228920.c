// range: 0x00228920 0x002289D0
#include "common.h"

extern s32 D_003E0A98;
extern s32 D_003E0A9C;
extern s32 D_00415EF4 __attribute__((section(".data")));
extern s32 D_00415F70 __attribute__((section(".data")));
extern s32 D_00415F74 __attribute__((section(".data")));
extern s32 D_00415F78 __attribute__((section(".data")));
extern s32 D_00415F7C __attribute__((section(".data")));
extern s32 D_00415F80 __attribute__((section(".data")));
extern s32 D_00415F84 __attribute__((section(".data")));

/* Starts a message of the given kind and picks its first line. */
void func_00228920(s32 kind) {
    D_00415F70 = kind;
    D_00415F74 = 0;
    D_00415F78 = -1;
    D_00415F7C = D_00415EF4;
    D_00415F80 = D_003E0A9C;
    D_00415F84 = 0;
    if (kind == 3) {
        D_00415F84 = 0x37;
    }
    if (kind == 4) {
        D_00415F84 = 0x3C;
    }
    if (kind == 5) {
        D_00415F84 = 0x41;
    }
    D_00415F84 += D_003E0A98;
}
