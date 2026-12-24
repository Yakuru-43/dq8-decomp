// range: 0x1679C0 0x167A00
#include "common.h"

/* Returns 0 when the strings are equal, 1 otherwise. */
s32 func_001679C0(char *a, char *b) {
    while (*a != 0) {
        if (*a != *b) {
            return 1;
        }
        a++;
        b++;
    }
    return *b != 0;
}
