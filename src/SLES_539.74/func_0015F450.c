// range: 0x15F450 0x15F470
#include "common.h"

extern char *D_003E0298;

s32 func_0015F450(void) {
    if (D_003E0298 != 0) {
        return *(s32 *)(D_003E0298 + 0x3B90);
    }
    return 0;
}
