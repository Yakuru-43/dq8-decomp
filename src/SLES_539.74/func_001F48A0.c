// range: 0x1F48A0 0x1F4920
#include "common.h"

typedef struct {
    u8 unk0[0x44];
    s32 enabled;
    u8 unk48[0x10];
    f32 start;
    f32 end;
} TimeRange;

/* Is the time inside [start, end)? A range whose end is before its start wraps around. */
static inline s32 IsInside(f32 now, f32 start, f32 end) {
    if (end > start) {
        if (now < start) {
            return 0;
        }
        if (now >= end) {
            return 0;
        }
        return 1;
    }
    if (start > end) {
        if (now >= start) {
            return 1;
        }
        if (now < end) {
            return 1;
        }
        return 0;
    }
    return 1;
}

s32 func_001F48A0(TimeRange *range, f32 *time) {
    if (range->enabled == 0) {
        return 0;
    }
    if (time == NULL) {
        return 1;
    }
    return IsInside(*time, range->start, range->end);
}
