// range: 0x1663E0 0x166420
#include "common.h"

/* String hash modulo 101; the first argument is not used. */
s32 func_001663E0(void *self, char *str) {
    u8 hash = 0;

    while (*str != 0) {
        hash = ((hash << 8) + *str) % 101;
        str++;
    }
    return hash;
}
