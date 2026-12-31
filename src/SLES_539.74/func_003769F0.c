// range: 0x3769F0 0x376A70
#include "common.h"

s32 func_00181420(void);
s32 func_002046B0(s32, s32, s32);

/* Returns 0 when all five values of arg0 are at least 100, else 1. */
s32 func_003769F0(s32 arg0) {
    s32 count = 0;
    s32 i = 0;

    do {
        if (func_002046B0(func_00181420(), arg0, i) >= 100) {
            count++;
        }
        i++;
    } while (i < 5);
    return count != 5;
}
