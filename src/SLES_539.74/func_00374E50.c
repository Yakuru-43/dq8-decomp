// range: 0x374E50 0x374EC0
#include "common.h"

/* Converts size bytes of 4-byte pixels: red and green become (red + green) / 4, blue * 1.25 (clamped). */
void func_00374E50(u8 *dst, u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i += 4) {
        u32 mix = (u32)(src[0] + src[1]) >> 2;
        s32 quarter;
        u32 blue;

        dst[0] = mix;
        dst[1] = mix;
        quarter = src[2] >> 2;
        blue = quarter * 5;
        if (blue > 255) {
            blue = 255;
        }
        dst[2] = blue;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
