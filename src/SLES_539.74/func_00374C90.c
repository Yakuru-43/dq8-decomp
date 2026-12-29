// range: 0x374C90 0x374D10
// flags: -flag divbyzerocheck
#include "common.h"

/* Converts size bytes of 4-byte pixels: red = average of red and green, green = 3/5 of that, blue / 4. */
void func_00374C90(u8 *dst, u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i += 4) {
        u32 sum = src[0] + src[1];
        u32 mix = sum >> 1;
        u32 green = mix * 3 / 5;

        if (green > 255) {
            green = 255;
        }
        dst[0] = mix;
        dst[1] = green;
        dst[2] = src[2] >> 2;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
