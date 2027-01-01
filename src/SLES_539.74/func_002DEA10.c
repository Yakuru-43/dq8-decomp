// range: 0x2DEA10 0x2DEAC0
#include "common.h"

s32 func_00132D38(void); /* rand */

/* Fills a buffer with random bytes from 0 up to `max`. */
s32 func_002DEA10(u8 *buf, s32 count, s32 max) {
    s32 i;

    if (max < 0) {
        max = 0;
    }
    for (i = 0; i < count; i++) {
        buf[i] = (s32)((f32)max * (f32)func_00132D38() / 2147483648.0f);
    }
    return 0;
}
