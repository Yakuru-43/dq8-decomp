// range: 0x2C6E80 0x2C6EE0
#include "common.h"

/* Order two flag words by one mask: the one with the flag set comes first. */
s32 func_002C6E80(s32 a, s32 b, s32 mask) {
    if ((a & mask) && !(b & mask)) {
        return -1;
    }
    if ((a & mask) && (b & mask)) {
        return 0;
    }
    if (!(a & mask) && (b & mask)) {
        return 1;
    }
    return 0;
}
