// range: 0x1A0CC0 0x1A0D30
#include "common.h"

s32 func_0024E8B0(s32 command, s32 count, s32 arg2, s32 arg3);
extern f32 D_003DFCC0;

s32 func_001A0CC0(s32 arg0, u32 volume) {
    return func_0024E8B0(0x25, 2, 0, (s32)(32767.0f * ((f32)volume / 32767.0f * D_003DFCC0)));
}
