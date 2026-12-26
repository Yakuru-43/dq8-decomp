// range: 0x374E00 0x374E50
#include "common.h"

void func_00374E00(u8 *dst, u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i += 4) {
        u32 r = src[0];
        u32 sum = r + src[2];

        dst[0] = r;
        dst[1] = src[1] >> 1;
        dst[2] = sum >> 1;
        dst[3] = src[3];
        src += 4;
        dst += 4;
    }
}
