// range: 0x3580E0 0x358130
#include "common.h"

extern s32 D_003AE6AC[];

static inline s32 ClampLevel(s32 level) {
    if (level < 0) {
        return 0;
    }
    if (level > 4) {
        return 4;
    }
    return level;
}

f32 func_003580E0(s32 level) {
    level = ClampLevel(level);
    if (level != 0) {
        return (f32)D_003AE6AC[level];
    }
    return 0.0f;
}
