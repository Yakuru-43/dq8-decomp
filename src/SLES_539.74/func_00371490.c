// range: 0x371490 0x3714E0
#include "common.h"

s32 func_003713C0(void *, s32);

s32 func_00371490(void *owner) {
    if (func_003713C0(owner, 0) || func_003713C0(owner, 1)) {
        return 1;
    }
    return 0;
}
