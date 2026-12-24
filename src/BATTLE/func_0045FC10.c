// range: 0x45FC10 0x45FC50
#include "common.h"

extern void *D_003E1B7C __attribute__((section(".sdata")));
extern s32 D_004853E0[4];

/* Forget the four handles func_0045FA60 created. */
void func_0045FC10(void) {
    s32 i;

    D_003E1B7C = NULL;
    for (i = 0; i < 4; i++) {
        D_004853E0[i] = 0;
    }
}
