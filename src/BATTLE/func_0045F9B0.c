// range: 0x45F9B0 0x45FA10
#include "common.h"

extern void *D_003E1B7C __attribute__((section(".sdata")));
extern void *D_004853E0[4];

void func_004650B0(void *handle);

/* Run func_004650B0 on each of the four handles func_0045FA60 created. */
void func_0045F9B0(void) {
    s32 i;

    if (D_003E1B7C != NULL) {
        for (i = 0; i < 4; i++) {
            if (D_004853E0[i] != NULL) {
                func_004650B0(D_004853E0[i]);
            }
        }
    }
}
