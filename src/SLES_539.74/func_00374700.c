// range: 0x374700 0x374740
#include "common.h"

extern const s16 D_003AEE20[][2];
extern const s16 D_003AEE22[][2];

/* Reads the pair at index; returns 0 for a negative index. */
s32 func_00374700(s32 index, s32 *first, s32 *second) {
    s32 a;
    s32 b;

    if (index < 0) {
        return 0;
    }
    a = D_003AEE20[index][0];
    b = D_003AEE22[index][0];
    *first = a;
    *second = b;
    return 1;
}
