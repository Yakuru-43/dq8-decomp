// range: 0x0038AA20 0x0038AAC0
#include "common.h"

extern s32 func_001341D8(u8 *);
extern s32 func_0038AAC0(u8);

/* Converts a one-byte string to two-byte characters, high byte first. */
void func_0038AA20(u8 *src, u16 *dst) {
    s32 len;
    s32 i;
    u16 code;

    len = func_001341D8(src);
    for (i = 0; i < len; i++) {
        code = func_0038AAC0(src[i]);
        dst[i] = ((code >> 8) & 0xFF) | ((code & 0xFF) << 8);
    }
    dst[i] = 0;
}
