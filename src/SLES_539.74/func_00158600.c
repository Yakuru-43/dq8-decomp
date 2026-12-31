// range: 0x158600 0x158680
#include "common.h"

/* Byte positions inside a 64-byte column, one table for even columns and one for odd ones. */
extern u8 D_003A0FD0[];

/* Swizzles one 256-byte block (4 columns of 16 words) from src to dst. */
s32 func_00158600(u8 *src, u8 *dst) {
    u32 word;
    u32 byte;
    u32 column;
    u32 pos;
    u32 in = 0;

    for (column = 0; column < 4; column++) {
        pos = (column & 1) << 6;
        for (word = 0; word < 16; word++) {
            for (byte = 0; byte < 4; byte++) {
                u32 out = D_003A0FD0[pos++];
                dst[out] = src[in++];
            }
        }
        dst += 64;
    }
    return 0;
}
