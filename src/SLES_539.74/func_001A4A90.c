// range: 0x1A4A90 0x1A4AC0
#include "common.h"

s32 func_001A4A90(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0x5C) < *(s32 *)(arg0 + 0x20);

    if (!running) {
        *(s32 *)(arg1 + 0x5C) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0x5C) += 1;
    return 1;
}
