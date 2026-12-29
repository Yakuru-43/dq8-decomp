// range: 0x374D10 0x374D90
// flags: -flag divbyzerocheck
#include "common.h"

/* Converts size bytes of 4-byte pixels: red / 4, green and blue become 3/5 of their sum (clamped). */
void func_00374D10(u8 *dst, u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i += 4) {
        u32 sum = src[1] + src[2];
        u32 mix = sum * 3 / 5;

        if (mix > 255) {
            mix = 255;
        }
        dst[0] = src[0] >> 2;
        dst[1] = mix;
        dst[2] = mix;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
