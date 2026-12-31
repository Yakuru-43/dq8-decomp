// range: 0x4684E0 0x468550
#include "common.h"

extern void func_2D38E0(s32, s32, s32, s32);
extern void func_2D6A80(s32, s32, s32, s32, s32, s32, f32);
extern void func_37D780(s32);
extern void func_00468A30(void);

extern f32 D_003DF744 __attribute__((section(".sdata")));

s32 func_004684E0(s32 arg0, s32 arg1) {
    func_2D38E0(arg1, 0x485, 0, -1);
    func_2D6A80(arg1, 0x4A4, 0x18703, -0x1B, -4, 0, D_003DF744);
    func_00468A30();
    func_37D780(0);
    return 1;
}
