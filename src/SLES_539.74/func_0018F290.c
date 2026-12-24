// range: 0x18F290 0x18F2E0
#include "common.h"

/* 1 when the name starts with a letter from 'a' to 'v' and an underscore */
s32 func_0018F290(s8 *name) {
    if (name == NULL) {
        return 0;
    }
    if (name[1] == '_' && name[0] >= 'a' && name[0] <= 'v') {
        return 1;
    }
    return 0;
}
