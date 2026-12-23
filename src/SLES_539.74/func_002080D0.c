// range: 0x2080D0 0x208100
#include "common.h"

extern s32 D_003E08A0;

u8 *func_002080D0(u8 *dst, u8 *src) {
    while (D_003E08A0-- != 0) {
        *dst++ = *src++;
    }
    return dst;
}
