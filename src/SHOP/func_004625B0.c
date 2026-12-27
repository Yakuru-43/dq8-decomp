// range: 0x4625B0 0x462620
#include "common.h"

extern s32 func_00462AD0(void);
extern void func_37DFF0(s32 x, s32 y, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 scale);

extern f32 D_003DF744 __attribute__((section(".sdata")));

/* Draw the shop's current member at (x, y); the fourth argument is set when nothing is selected. */
void func_004625B0(s32 x, s32 y, u32 selected) {
    s32 member = func_00462AD0();

    func_37DFF0(x, y, member, (u8)!(0 < selected), 0x17A3, 0x485, D_003DF744);
}
