// range: 0x327C20 0x327C60
#include "common.h"

f32 func_00327C20(f32 value) {
    s32 max = 9999;

    if (value < 0.0f) {
        return 0.0f;
    }
    return value > (f32)max ? (f32)max : value;
}
