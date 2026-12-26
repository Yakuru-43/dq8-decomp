// range: 0x462790 0x4627C0
#include "common.h"

extern f32 D_003DF794;
extern s8 D_003E1A58;
extern s32 D_00479D10 __attribute__((section(".data")));
extern f32 D_00479D14 __attribute__((section(".data")));
extern s32 D_00479D18 __attribute__((section(".data")));

void func_00462790(void) {
    D_003E1A58 = 0;
    D_00479D10 = 0;
    D_00479D14 = D_003DF794;
    D_00479D18 = 0;
}
