// range: 0x468450 0x468490
#include "common.h"

extern s16 D_415E80[] __attribute__((section(".data")));

/* Reset the 8 entries to 1. */
void func_00468450(void) {
    s32 i = 0;

    do {
        D_415E80[i] = 1;
        i++;
    } while (i < 8);
}
