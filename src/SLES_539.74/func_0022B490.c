// range: 0x0022B490 0x0022B510
#include "common.h"

extern u8 D_003FAFB0[];
extern s32 D_003E0AE0;
extern s32 func_00164500(void *pad, s32 mask);

static inline s32 TakeButton(s32 button) {
    if (func_00164500(D_003FAFB0, button) == 0) {
        return 0;
    }
    D_003E0AE0 |= button;
    return 1;
}

/* Adds the button to the global mask when it is pressed and the moved position leaves the range. */
s32 func_0022B490(s32 button, s32 pos, s32 step, s32 min, s32 max) {
    s32 next = pos + step;

    if (next < min || max < next) {
        return TakeButton(button);
    }
    return 0;
}
