// range: 0x2D65E0 0x2D6660
#include "common.h"

s16 *func_002D7880(s32, u32, u32);
s32 func_002D57D0(s32, u32, s32, u32);

/* Centre an item: its x is the centre minus half its width. */
s32 func_002D65E0(s32 arg0, s32 arg1, s32 arg2, s32 center) {
    u32 index = arg2;
    u32 id = arg1;
    s16 *item = func_002D7880(arg0, id, index);

    if (item == NULL) {
        return 0;
    }
    item[0] = center - (func_002D57D0(arg0, id, 0, index) >> 1);
    return 1;
}
