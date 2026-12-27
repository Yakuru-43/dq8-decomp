// range: 0x163C00 0x163C60
#include "common.h"

/* strcmp on unsigned bytes, returning -1, 0 or 1. */
s32 func_00163C00(u8 *a, u8 *b) {
    s32 ca;
    s32 cb;

    while (1) {
        ca = *a;
        cb = *b;
        if (ca > cb) {
            return 1;
        }
        if (ca < cb) {
            return -1;
        }
        if (ca == 0 && cb == 0) {
            return 0;
        }
        if (ca == 0) {
            return -1;
        }
        if (cb == 0) {
            return 1;
        }
        a++;
        b++;
    }
}
