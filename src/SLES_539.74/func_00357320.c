// range: 0x357320 0x357380
#include "common.h"

extern void func_00357380(s32 units, s32 motion, s32 group, s32 on);

void func_00357320(s32 units, s32 motion, s32 on) {
    func_00357380(units, motion, 0, on);
    func_00357380(units, motion, 1, on);
}
