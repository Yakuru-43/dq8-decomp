// range: 0x2E2920 0x2E2970
#include "common.h"

typedef union {
    u64 value;
    struct {
        u8 r;
        u8 g;
        u8 b;
        u8 a;
        f32 q;
    } c;
} Rgbaq;

void func_002E2920(u64 *out, u32 color) {
    Rgbaq reg;

    reg.c.r = color & 0xFF;
    reg.c.g = (color & 0xFF00) >> 8;
    reg.c.b = (color & 0xFF0000) >> 16;
    reg.c.a = (color & 0xFF000000) >> 24;
    *out = reg.value;
}
