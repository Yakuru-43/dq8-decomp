// range: 0x374D90 0x374E00
#include "common.h"

/* Converts size bytes of 4-byte pixels: red * 1.5 (clamped), green and blue become their average. */
void func_00374D90(u8 *dst, u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i += 4) {
        u32 mix = src[1] + src[2];
        s32 r = src[0];
        u32 red = r + (r >> 1);

        if (red > 255) {
            red = 255;
        }
        dst[0] = red;
        dst[1] = mix >> 1;
        dst[2] = mix >> 1;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
