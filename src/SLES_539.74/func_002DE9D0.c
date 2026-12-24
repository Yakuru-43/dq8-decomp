// range: 0x2DE9D0 0x2DEA10
#include "common.h"

/* Is the rectangle entirely outside the 512x448 screen? */
u8 func_002DE9D0(s32 left, s32 top, s32 right, s32 bottom) {
    if (right < 0) {
        return 1;
    }
    if (bottom < 0) {
        return 1;
    }
    if (left > 0x200) {
        return 1;
    }
    return top > 0x1C0;
}
