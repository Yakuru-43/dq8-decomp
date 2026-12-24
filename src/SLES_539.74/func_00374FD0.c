// range: 0x374FD0 0x375020
#include "common.h"

void func_00374FD0(u8 *dst, u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i += 4) {
        u32 grey = (u32)(src[0] + src[1] + src[2]) >> 2;

        dst[0] = grey;
        dst[1] = grey;
        dst[2] = grey;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
