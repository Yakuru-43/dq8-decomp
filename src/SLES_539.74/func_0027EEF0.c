// range: 0x27EEF0 0x27EF50
#include "common.h"

typedef struct {
    s16 id;
    s8 timeMask; /* 1: day, 2: night */
} Entry;

static inline s32 GetTimeMask(f32 hour) {
    if (7.0f <= hour && hour < 18.0f) {
        return 1;
    }
    return 2;
}

s32 func_0027EEF0(Entry *entry, f32 hour) {
    if (entry->timeMask & GetTimeMask(hour)) {
        return 1;
    }
    return 0;
}
