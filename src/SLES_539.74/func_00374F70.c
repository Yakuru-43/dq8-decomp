// range: 0x374F70 0x374FD0
// flags: -flag divbyzerocheck
#include "common.h"

/* Converts size bytes of 4-byte pixels: red and blue become (red + blue) / 3. */
void func_00374F70(u8 *dst, u8 *src, s32 size) {
    s32 i;
    u32 divisor = 3;

    for (i = 0; i < size; i += 4) {
        u32 mix = (src[0] + src[2]) / divisor;

        dst[0] = mix;
        dst[1] = src[1];
        dst[2] = mix;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
