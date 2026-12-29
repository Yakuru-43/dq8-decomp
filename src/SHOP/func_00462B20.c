// range: 0x462B20 0x462BA0
#include "common.h"

extern s32 func_2D34C0(void);
extern void func_2D6B20(s32 work, s32 id, s32 target, s32 x, s32 y);
extern void func_2D6A80(s32 work, s32 id, s32 target, s32 x, s32 y, s32 arg5, f32 time);
extern void func_37D060(s32 index);
extern f32 D_003DF744 __attribute__((section(".sdata")));

void func_00462B20(s32 index, s32 immediate) {
    s32 work = func_2D34C0();

    if (immediate != 0) {
        func_2D6B20(work, index + 0x2AF8, 0x17A3, -0xE, 0x12);
    } else {
        func_2D6A80(work, index + 0x2AF8, 0x17A3, -0xE, 0x12, 0, D_003DF744);
    }
    func_37D060(index);
}
