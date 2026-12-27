// range: 0x0025A850 0x0025A8C0
#include "common.h"

extern void func_0025A750(s32 command, s32 core, u32 value);

/* sets the same volume on the left and right channels */
void func_0025A850(f32 volume) {
    u32 level = (u32)(32767 * volume);

    func_0025A750(0x200, 1, (level & 0xFFFF) | (level << 16));
}
