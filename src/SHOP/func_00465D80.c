// range: 0x465D80 0x465DC0
#include "common.h"

extern s16 D_003E198C __attribute__((section(".sdata")));
extern s16 D_00473F90[];

/* Set the value of this entry. */
void func_00465D80(s32 index, s16 value) {
    if (index >= 0 && index < D_003E198C) {
        D_00473F90[index] = value;
    }
}
