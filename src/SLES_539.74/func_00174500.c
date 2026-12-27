// range: 0x174500 0x174560
#include "common.h"

void func_00172F50(s32, s32, s32, s32);

void func_00174500(s32 arg0, s32 arg1, f32 pan, s32 arg3) {
    s32 value = (s32)(64.0f * pan) + 0x40;

    if (value < 0) {
        value = 0;
    }
    if (value > 0x7F) {
        value = 0x7F;
    }
    func_00172F50(arg0, arg1, value, arg3);
}
