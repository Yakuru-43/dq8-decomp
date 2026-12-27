// range: 0x465DC0 0x465E20
#include "common.h"

extern s16 D_003E198C __attribute__((section(".sdata")));
extern s16 D_00473F90[];

/* Set every entry to 1, except this one. */
void func_00465DC0(s32 index) {
    s32 count = D_003E198C;
    s32 i;

    for (i = 0; i < count; i++) {
        if (index != i) {
            D_00473F90[i] = 1;
        }
    }
}
