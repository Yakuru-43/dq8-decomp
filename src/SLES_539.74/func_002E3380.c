// range: 0x2E3380 0x2E33E0
#include "common.h"

/* Does str start with prefix? 0 yes, 1 no, 2 on a null argument. */
s32 func_002E3380(char *str, char *prefix) {
    s8 want;

    if (str == NULL || prefix == NULL) {
        return 2;
    }
    while ((want = *prefix) != 0) {
        if (*str == 0) {
            return 1;
        }
        if (*str != want) {
            return 1;
        }
        str++;
        prefix++;
    }
    return 0;
}
