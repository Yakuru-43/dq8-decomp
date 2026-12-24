// range: 0x374EC0 0x374F10
#include "common.h"

void func_00374EC0(u8 *dst, u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i += 4) {
        u32 mix = (u32)(src[0] + src[2]) >> 1;

        dst[0] = mix;
        dst[1] = src[1] >> 1;
        dst[2] = mix;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
