// range: 0x22B5D0 0x22B630
#include "common.h"

extern s32 func_00132D38(void);

/* meant as a random number between min and max, but the number drawn is not
 * used: always returns max */
s32 func_0022B5D0(s32 min, s32 max) {
    f32 value;

    value = (f32) max - (f32) min;
    func_00132D38();
    value += (f32) min;
    return (s32) value;
}
