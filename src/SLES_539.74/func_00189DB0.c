// range: 0x189DB0 0x189E00
#include "common.h"

extern void func_00349650(char *, s32);
extern char D_0040F2F0[] __attribute__((section(".data")));

void func_00189DB0(void *arg0, s32 mode) {
    switch (mode) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        func_00349650(D_0040F2F0, 0);
        break;
    default:
        break;
    }
}
