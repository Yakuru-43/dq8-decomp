// range: 0x374F10 0x374F70
#include "common.h"

/* Converts size bytes of 4-byte pixels: scales the three colours by 1/4, 3/4 and 1/2. */
void func_00374F10(u8 *dst, u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i += 4) {
        dst[0] = src[0] >> 2;
        dst[1] = (src[1] >> 2) * 3;
        dst[2] = src[2] >> 1;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
