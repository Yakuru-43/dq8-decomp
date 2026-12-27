// range: 0x3747C0 0x374820
#include "common.h"

typedef struct {
    s16 x;
    s16 y;
} S_pair;

extern const S_pair D_003D50C0[17];

/* Reads the pair number index into x and y; 0 when index is out of range. */
s32 func_003747C0(s32 index, s32 *x, s32 *y) {
    if (index >= 0 && index < 17) {
        *x = D_003D50C0[index].x;
        *y = D_003D50C0[index].y;
        return 1;
    }
    return 0;
}
