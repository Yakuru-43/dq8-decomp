// range: 0x45FA10 0x45FA60
#include "common.h"

void func_00465210(s32 obj, void *arg1, void *arg2, s32 arg3, s32 steps, s32 arg5);
extern s32 D_004853E0[4];

/* Start one of the four handles func_0045FA60 created. */
void func_0045FA10(s32 index, void *arg1, void *arg2, s32 arg3, s32 steps, s32 arg5) {
    if (arg1 != NULL && arg2 != NULL && 0 <= index && index < 4) {
        func_00465210(D_004853E0[index], arg1, arg2, arg3, steps, arg5);
    }
}
