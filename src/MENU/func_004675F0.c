// range: 0x4675F0 0x467630
#include "common.h"

M2C_UNK func_2D6390(s32, s32, s32, s32, s32, s32, s32, f32); /* extern */
extern const f32 D_003DF744 __attribute__((section(".sdata")));

/* Draw callback: message 0x58B in the given window. */
s32 func_004675F0(s32 arg0, s32 window) {
    func_2D6390(window, 0x58B, 1, 0x18703, 0x16, -2, 0, D_003DF744);
    return 1;
}
