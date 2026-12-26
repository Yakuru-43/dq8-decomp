// range: 0x1F4980 0x1F49F0
#include "common.h"

/* Is value inside [start, end)? The range wraps around when end < start. */
s32 func_001F4980(f32 value, f32 start, f32 end) {
    s32 inside;

    if (end > start) {
        if (value >= start) {
            inside = (u8)!(value >= end);
        } else {
            inside = 0;
        }
    } else if (start > end) {
        if (value < start) {
            inside = (u8)(value < end);
        } else {
            inside = 1;
        }
    } else {
        inside = 1;
    }
    return inside;
}
