// range: 0x35D530 0x35D590
#include "common.h"

extern s32 func_0035DC80(void *unit);
extern f32 func_003580E0(s32 level);

s32 func_0035D530(void *unit, s32 level) {
    s32 max = func_0035DC80(unit);

    if (level >= 0) {
        level = level <= max ? level : max;
    } else {
        level = 0;
    }
    return (s32)func_003580E0(level);
}
