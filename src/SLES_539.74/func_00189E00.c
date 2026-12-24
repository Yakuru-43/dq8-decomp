// range: 0x189E00 0x189E50
#include "common.h"

extern void func_00349610(char *);
extern char D_0040F2F0[] __attribute__((section(".data")));

void func_00189E00(void *arg0, s32 mode) {
    switch (mode) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        func_00349610(D_0040F2F0);
        break;
    default:
        break;
    }
}
