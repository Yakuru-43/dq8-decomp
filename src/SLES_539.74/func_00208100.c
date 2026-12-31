// range: 0x208100 0x2081A0
#include "common.h"

typedef u8 *(*Unpacker)(u8 *dst, u8 *src);

extern s32 D_003E0894;
extern s32 D_003E0898;
extern s32 D_003E089C;
extern s32 D_003E08A0;
extern Unpacker D_003A5310[];

/* Reads the 4-byte header (flags, method, 24-bit size), unpacks, returns the bytes written. */
s32 func_00208100(u8 *dst, u8 *src) {
    u32 head = src[0];

    D_003E0894 = (head >> 6) & 3;
    D_003E0898 = (head >> 5) & 1;
    D_003E089C = head & 0x1F;
    D_003E08A0 = src[1] << 8;
    D_003E08A0 = (D_003E08A0 | src[2]) << 8;
    D_003E08A0 |= src[3];
    return D_003A5310[D_003E089C](dst, src + 4) - dst;
}
