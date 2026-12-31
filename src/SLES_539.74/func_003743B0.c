// range: 0x3743B0 0x374430
#include "common.h"

extern const s16 D_003AEFC0[][4];
extern const s16 D_003AEFC2[][4];
extern const s16 D_003AEFC4[][4];
extern const s16 D_003AEFC6[][4];

/* Reads the four values of entry index (0 to 5); returns 0 when index is out of range. */
s32 func_003743B0(s32 index, s32 *x, s32 *y, s32 *w, s32 *h) {
    s32 a;
    s32 b;

    if (index >= 0 && index < 6) {
        a = D_003AEFC0[index][0];
        b = D_003AEFC2[index][0];
        *x = a;
        *y = b;
        a = D_003AEFC4[index][0];
        b = D_003AEFC6[index][0];
        *w = a;
        *h = b;
        return 1;
    }
    return 0;
}
