// range: 0x36F470 0x36F4A0
#include "common.h"

/* Hash a string into one of 32 buckets: the sum of its bytes. */
s32 func_0036F470(char *str) {
    s32 sum = 0;

    while (*str != 0) {
        sum += (u8)*str;
        str++;
    }
    return sum & 0x1F;
}
